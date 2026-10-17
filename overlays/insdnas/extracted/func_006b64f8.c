void func_006b64f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b64f8: addiu $sp, $sp, -0x10
    a3 = a0;                                                    // 0x006b64fc: move $a3, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x006b6500: sd $ra, 0($sp)
    v0 = 6;                                                     // 0x006b6504: addiu $v0, $zero, 6
    a0 = *(int32_t*)((a3) + 0xc);                               // 0x006b6508: lw $a0, 0xc($a3)
    v1 = *(int32_t*)((a1) + 4);                                 // 0x006b650c: lw $v1, 4($a1)
    if (a0 != v1) goto label_0x6b6528;                          // 0x006b6510: bne $a0, $v1, 0x6b6528
    a2 = a0;                                                    // 0x006b6514: move $a2, $a0
    a0 = *(int32_t*)(a3);                                       // 0x006b6518: lw $a0, 0($a3)
    func_006c8d48();  // 6c8d48                                 // 0x006b651c: jal 0x6c8d48
    a1 = *(int32_t*)(a1);                                       // 0x006b6520: lw $a1, 0($a1)
    v0 = 0;                                                     // 0x006b6524: move $v0, $zero
label_0x6b6528:
    ra = *(int64_t*)(sp);                                       // 0x006b6528: ld $ra, 0($sp)
    return;                                                     // 0x006b652c: jr $ra
    sp = sp + 0x10;                                             // 0x006b6530: addiu $sp, $sp, 0x10
}