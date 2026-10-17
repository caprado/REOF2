void func_005b5880() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005b5880: addiu $sp, $sp, -0x10
    v1 = 1;                                                     // 0x005b5884: addiu $v1, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x005b5888: sd $ra, 0($sp)
    v0 = *(int8_t*)((a1) + 1);                                  // 0x005b588c: lb $v0, 1($a1)
    if (v0 == v1) goto label_0x5b58d4;                          // 0x005b5890: beq $v0, $v1, 0x5b58d4
    a2 = a1;                                                    // 0x005b5894: move $a2, $a1
    if (v0 == 0) goto label_0x5b58a8;                           // 0x005b5898: beqz $v0, 0x5b58a8
    v1 = v0 + 1;                                                // 0x005b589c: addiu $v1, $v0, 1
    goto label_0x5b592c;                                        // 0x005b58a0: b 0x5b592c
    ra = *(int64_t*)(sp);                                       // 0x005b58a4: ld $ra, 0($sp)
label_0x5b58a8:
    a0 = 0x20;                                                  // 0x005b58a8: addiu $a0, $zero, 0x20
    *(uint8_t*)((a2) + 1) = v1;                                 // 0x005b58ac: sb $v1, 1($a2)
    v0 = 0x15;                                                  // 0x005b58b0: addiu $v0, $zero, 0x15
    *(uint16_t*)((a2) + 0x14) = 0;                              // 0x005b58b4: sh $zero, 0x14($a2)
    a1 = 0;                                                     // 0x005b58b8: move $a1, $zero
    *(uint16_t*)((a2) + 0x16) = v0;                             // 0x005b58bc: sh $v0, 0x16($a2)
    a3 = g_0024b54c;  // Global at 0x0024b54c (gp-0x5ba4)       // 0x005b58c0: lb $a3, -0x5ba4($gp)
    func_0054f460();  // 54f460                                 // 0x005b58c4: jal 0x54f460
    a2 = a2 + 7;                                                // 0x005b58c8: addiu $a2, $a2, 7
    goto label_0x5b5928;                                        // 0x005b58cc: b 0x5b5928
    /* nop */                                                   // 0x005b58d0: nop 
label_0x5b58d4:
    v0 = *(int16_t*)((a2) + 0x14);                              // 0x005b58d4: lh $v0, 0x14($a2)
    v0 = v0 + 1;                                                // 0x005b58d8: addiu $v0, $v0, 1
    *(uint16_t*)((a2) + 0x14) = v0;                             // 0x005b58dc: sh $v0, 0x14($a2)
    v0 = *(int16_t*)((a2) + 0x16);                              // 0x005b58e0: lh $v0, 0x16($a2)
    if (v0 != 0) goto label_0x5b5920;                           // 0x005b58e4: bnez $v0, 0x5b5920
    /* nop */                                                   // 0x005b58e8: nop 
    *(uint8_t*)((a0) + 0x454) = v1;                             // 0x005b58ec: sb $v1, 0x454($a0)
    v0 = *(int8_t*)((a2) + 4);                                  // 0x005b58f0: lb $v0, 4($a2)
    if (v0 != 0) goto label_0x5b5910;                           // 0x005b58f4: bnez $v0, 0x5b5910
    v0 = 3;                                                     // 0x005b58f8: addiu $v0, $zero, 3
    v0 = *(int8_t*)(a2);                                        // 0x005b58fc: lb $v0, 0($a2)
    v0 = v0 + 1;                                                // 0x005b5900: addiu $v0, $v0, 1
    *(uint8_t*)(a2) = v0;                                       // 0x005b5904: sb $v0, 0($a2)
    goto label_0x5b5928;                                        // 0x005b5908: b 0x5b5928
    *(uint8_t*)((a2) + 1) = 0;                                  // 0x005b590c: sb $zero, 1($a2)
label_0x5b5910:
    *(uint8_t*)(a2) = v0;                                       // 0x005b5910: sb $v0, 0($a2)
    *(uint8_t*)((a2) + 1) = 0;                                  // 0x005b5914: sb $zero, 1($a2)
    goto label_0x5b5928;                                        // 0x005b5918: b 0x5b5928
    *(uint8_t*)((a2) + 4) = 0;                                  // 0x005b591c: sb $zero, 4($a2)
label_0x5b5920:
    v0 = v0 + -1;                                               // 0x005b5920: addiu $v0, $v0, -1
    *(uint16_t*)((a2) + 0x16) = v0;                             // 0x005b5924: sh $v0, 0x16($a2)
label_0x5b5928:
    ra = *(int64_t*)(sp);                                       // 0x005b5928: ld $ra, 0($sp)
label_0x5b592c:
    v0 = -1;                                                    // 0x005b592c: addiu $v0, $zero, -1
    return;                                                     // 0x005b5930: jr $ra
    sp = sp + 0x10;                                             // 0x005b5934: addiu $sp, $sp, 0x10
}