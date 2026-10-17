void func_007ea990() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007ea990: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007ea994: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007ea998: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x007ea99c: move $s0, $a0
label_0x7ea9a0:
    func_007eaa30();  // 7eaa30                                 // 0x007ea9a0: jal 0x7eaa30
    a0 = s0;                                                    // 0x007ea9a4: move $a0, $s0
    v1 = *(uint16_t*)((s0) + 0x1010);                           // 0x007ea9a8: lhu $v1, 0x1010($s0)
    v0 = 0x7f << 16;                                            // 0x007ea9ac: lui $v0, 0x7f
    v0 = 0x007f2460;  // v0 + 0x2460                            // 0x007ea9b0: addiu $v0, $v0, 0x2460
    v1 = v1 << 2;                                               // 0x007ea9b4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007ea9b8: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x007ea9bc: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x007ea9c0: jalr $v0
    a0 = s0;                                                    // 0x007ea9c4: move $a0, $s0
    if (v0 != 0) goto label_0x7ea9a0;                           // 0x007ea9c8: bnez $v0, 0x7ea9a0
    /* nop */                                                   // 0x007ea9cc: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007ea9d0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007ea9d4: lq $s0, 0($sp)
    return;                                                     // 0x007ea9d8: jr $ra
    sp = sp + 0x20;                                             // 0x007ea9dc: addiu $sp, $sp, 0x20
}