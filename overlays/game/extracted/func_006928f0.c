void func_006928f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 >= 0) goto label_0x692904;                           // 0x006928f0: bgez $a0, 0x692904
    a2 = a0 & 0x1f;                                             // 0x006928f4: andi $a2, $a0, 0x1f
    if (a2 == 0) goto label_0x692908;                           // 0x006928f8: beqz $a2, 0x692908
    a1 = 1;                                                     // 0x006928fc: addiu $a1, $zero, 1
    a2 = a2 + -0x20;                                            // 0x00692900: addiu $a2, $a2, -0x20
label_0x692904:
    a1 = 1;                                                     // 0x00692904: addiu $a1, $zero, 1
label_0x692908:
    v1 = a0 >> 5;                                               // 0x00692908: sra $v1, $a0, 5
    if (a0 >= 0) goto label_0x69291c;                           // 0x0069290c: bgez $a0, 0x69291c
    a1 = a1 << a2;                                              // 0x00692910: sllv $a1, $a1, $a2
    v1 = a0 + 0x1f;                                             // 0x00692914: addiu $v1, $a0, 0x1f
    v1 = v1 >> 5;                                               // 0x00692918: sra $v1, $v1, 5
label_0x69291c:
    a0 = v1 << 2;                                               // 0x0069291c: sll $a0, $v1, 2
    v1 = 0x76 << 16;                                            // 0x00692920: lui $v1, 0x76
    v1 = 0x0075fc28;  // v1 + -0x3d8                            // 0x00692924: addiu $v1, $v1, -0x3d8
    a0 = v1 + a0;                                               // 0x00692928: addu $a0, $v1, $a0
    v1 = *(int32_t*)(a0);                                       // 0x0069292c: lw $v1, 0($a0)
    v1 = v1 | a1;                                               // 0x00692930: or $v1, $v1, $a1
    return;                                                     // 0x00692934: jr $ra
    *(uint32_t*)(a0) = v1;                                      // 0x00692938: sw $v1, 0($a0)
}