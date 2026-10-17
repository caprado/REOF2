void func_006f8f60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006f8f60: addiu $sp, $sp, -0x10
    t0 = a1;                                                    // 0x006f8f64: move $t0, $a1
    a3 = *(int32_t*)(a0);                                       // 0x006f8f68: lw $a3, 0($a0)
    a1 = 0;                                                     // 0x006f8f6c: move $a1, $zero
    if (a3 <= 0) goto label_0x6f8fac;                           // 0x006f8f70: blez $a3, 0x6f8fac
    *(uint64_t*)(sp) = ra;                                      // 0x006f8f74: sd $ra, 0($sp)
    a2 = *(int32_t*)((a0) + 4);                                 // 0x006f8f78: lw $a2, 4($a0)
    v0 = a1 << 2;                                               // 0x006f8f7c: sll $v0, $a1, 2
label_0x6f8f80:
    v0 = v0 + a2;                                               // 0x006f8f80: addu $v0, $v0, $a2
    v1 = *(int32_t*)(v0);                                       // 0x006f8f84: lw $v1, 0($v0)
    if (v1 != t0) { a1 = a1 + 1; goto label_0x6f8fa0; }         // 0x006f8f88: bnel $v1, $t0, 0x6f8fa0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f8f8c: addiu $a1, $a1, 1
    func_006f8fc0();  // 6f8fc0                                 // 0x006f8f90: jal 0x6f8fc0
    /* nop */                                                   // 0x006f8f94: nop 
    goto label_0x6f8fb4;                                        // 0x006f8f98: b 0x6f8fb4
    ra = *(int64_t*)(sp);                                       // 0x006f8f9c: ld $ra, 0($sp)
label_0x6f8fa0:
    v0 = (a1 < a3) ? 1 : 0;                                     // 0x006f8fa0: slt $v0, $a1, $a3
    if (v0 != 0) goto label_0x6f8f80;                           // 0x006f8fa4: bnez $v0, 0x6f8f80
    v0 = a1 << 2;                                               // 0x006f8fa8: sll $v0, $a1, 2
label_0x6f8fac:
    v0 = 0;                                                     // 0x006f8fac: move $v0, $zero
    ra = *(int64_t*)(sp);                                       // 0x006f8fb0: ld $ra, 0($sp)
label_0x6f8fb4:
    return;                                                     // 0x006f8fb4: jr $ra
    sp = sp + 0x10;                                             // 0x006f8fb8: addiu $sp, $sp, 0x10
}