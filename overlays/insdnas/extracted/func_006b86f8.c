void func_006b86f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b86f8: addiu $sp, $sp, -0x30
    t3 = a0;                                                    // 0x006b86fc: move $t3, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006b8700: sd $ra, 0x20($sp)
    if (a3 == 0) goto label_0x6b8754;                           // 0x006b8704: beqz $a3, 0x6b8754
    v0 = 0;                                                     // 0x006b8708: move $v0, $zero
    t4 = sp + 0x10;                                             // 0x006b870c: addiu $t4, $sp, 0x10
    a3 = *(int32_t*)(a3);                                       // 0x006b8710: lw $a3, 0($a3)
    t0 = 0;                                                     // 0x006b8714: move $t0, $zero
    t2 = t4;                                                    // 0x006b8718: move $t2, $t4
    t1 = 0x18;                                                  // 0x006b871c: addiu $t1, $zero, 0x18
label_0x6b8720:
    a0 = t2 + t0;                                               // 0x006b8720: addu $a0, $t2, $t0
    t0 = t0 + 1;                                                // 0x006b8724: addiu $t0, $t0, 1
    v1 = (unsigned)a3 >> t1;                                    // 0x006b8728: srlv $v1, $a3, $t1
    t1 = t1 + -8;                                               // 0x006b872c: addiu $t1, $t1, -8
    v0 = ((unsigned)t0 < (unsigned)4) ? 1 : 0;                  // 0x006b8730: sltiu $v0, $t0, 4
    if (v0 != 0) goto label_0x6b8720;                           // 0x006b8734: bnez $v0, 0x6b8720
    *(uint8_t*)(a0) = v1;                                       // 0x006b8738: sb $v1, 0($a0)
    v0 = 4;                                                     // 0x006b873c: addiu $v0, $zero, 4
    a0 = t3;                                                    // 0x006b8740: move $a0, $t3
    a3 = sp;                                                    // 0x006b8744: move $a3, $sp
    *(uint32_t*)(sp) = t4;                                      // 0x006b8748: sw $t4, 0($sp)
    func_006b8948();  // 6b8948                                 // 0x006b874c: jal 0x6b8948
    *(uint32_t*)((sp) + 4) = v0;                                // 0x006b8750: sw $v0, 4($sp)
label_0x6b8754:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006b8754: ld $ra, 0x20($sp)
    return;                                                     // 0x006b8758: jr $ra
    sp = sp + 0x30;                                             // 0x006b875c: addiu $sp, $sp, 0x30
}