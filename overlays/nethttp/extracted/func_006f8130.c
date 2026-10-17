void func_006f8130() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006f8130: addiu $sp, $sp, -0x10
    t0 = a1;                                                    // 0x006f8134: move $t0, $a1
    a3 = *(int32_t*)(a0);                                       // 0x006f8138: lw $a3, 0($a0)
    a1 = 0;                                                     // 0x006f813c: move $a1, $zero
    if (a3 <= 0) goto label_0x6f817c;                           // 0x006f8140: blez $a3, 0x6f817c
    *(uint64_t*)(sp) = ra;                                      // 0x006f8144: sd $ra, 0($sp)
    a2 = *(int32_t*)((a0) + 4);                                 // 0x006f8148: lw $a2, 4($a0)
    v0 = a1 << 2;                                               // 0x006f814c: sll $v0, $a1, 2
label_0x6f8150:
    v0 = v0 + a2;                                               // 0x006f8150: addu $v0, $v0, $a2
    v1 = *(int32_t*)(v0);                                       // 0x006f8154: lw $v1, 0($v0)
    if (v1 != t0) { a1 = a1 + 1; goto label_0x6f8170; }         // 0x006f8158: bnel $v1, $t0, 0x6f8170
    /* (delay slot executed only when the branch above is taken) */  // 0x006f815c: addiu $a1, $a1, 1
    func_006f8190();  // 6f8190                                 // 0x006f8160: jal 0x6f8190
    /* nop */                                                   // 0x006f8164: nop 
    goto label_0x6f8184;                                        // 0x006f8168: b 0x6f8184
    ra = *(int64_t*)(sp);                                       // 0x006f816c: ld $ra, 0($sp)
label_0x6f8170:
    v0 = (a1 < a3) ? 1 : 0;                                     // 0x006f8170: slt $v0, $a1, $a3
    if (v0 != 0) goto label_0x6f8150;                           // 0x006f8174: bnez $v0, 0x6f8150
    v0 = a1 << 2;                                               // 0x006f8178: sll $v0, $a1, 2
label_0x6f817c:
    v0 = 0;                                                     // 0x006f817c: move $v0, $zero
    ra = *(int64_t*)(sp);                                       // 0x006f8180: ld $ra, 0($sp)
label_0x6f8184:
    return;                                                     // 0x006f8184: jr $ra
    sp = sp + 0x10;                                             // 0x006f8188: addiu $sp, $sp, 0x10
}