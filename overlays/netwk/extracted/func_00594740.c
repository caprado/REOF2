void func_00594740() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00594740: addiu $sp, $sp, -0x10
    at = 0x31 << 16;                                            // 0x00594744: lui $at, 0x31
    *(uint64_t*)(sp) = ra;                                      // 0x00594748: sd $ra, 0($sp)
    v1 = g_00313868;  // Global at 0x00313868                   // 0x0059474c: lw $v1, 0x3868($at)
    if (v1 != 0) goto label_0x594760;                           // 0x00594750: bnez $v1, 0x594760
    a1 = 0;                                                     // 0x00594754: move $a1, $zero
    goto label_0x5947ac;                                        // 0x00594758: b 0x5947ac
    v0 = 0;                                                     // 0x0059475c: move $v0, $zero
label_0x594760:
    v0 = *(int32_t*)((v1) + 8);                                 // 0x00594760: lw $v0, 8($v1)
    a0 = a0 & 0xff;                                             // 0x00594764: andi $a0, $a0, 0xff
    goto label_0x594788;                                        // 0x00594768: b 0x594788
    v1 = v1 + v0;                                               // 0x0059476c: addu $v1, $v1, $v0
label_0x594770:
    a1 = a1 + 1;                                                // 0x00594770: addiu $a1, $a1, 1
    v0 = (a1 < 0x7f) ? 1 : 0;                                   // 0x00594774: slti $v0, $a1, 0x7f
    if (v0 != 0) goto label_0x594788;                           // 0x00594778: bnez $v0, 0x594788
    v1 = v1 + 0x58;                                             // 0x0059477c: addiu $v1, $v1, 0x58
    goto label_0x5947ac;                                        // 0x00594780: b 0x5947ac
    v0 = 0;                                                     // 0x00594784: move $v0, $zero
label_0x594788:
    v0 = *(uint8_t*)((v1) + 1);                                 // 0x00594788: lbu $v0, 1($v1)
    if (v0 != a0) goto label_0x594770;                          // 0x0059478c: bne $v0, $a0, 0x594770
    /* nop */                                                   // 0x00594790: nop 
    a1 = 0x67 << 16;                                            // 0x00594794: lui $a1, 0x67
    a0 = v1 + 8;                                                // 0x00594798: addiu $a0, $v1, 8
    func_005946d0();  // 5946d0                                 // 0x0059479c: jal 0x5946d0
    a1 = 0x006729b0;  // a1 + 0x29b0                            // 0x005947a0: addiu $a1, $a1, 0x29b0
    v0 = 0x67 << 16;                                            // 0x005947a4: lui $v0, 0x67
    v0 = 0x006729b0;  // v0 + 0x29b0                            // 0x005947a8: addiu $v0, $v0, 0x29b0
label_0x5947ac:
    ra = *(int64_t*)(sp);                                       // 0x005947ac: ld $ra, 0($sp)
    return;                                                     // 0x005947b0: jr $ra
    sp = sp + 0x10;                                             // 0x005947b4: addiu $sp, $sp, 0x10
}