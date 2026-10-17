void func_005518d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024af5c;  // Global at 0x0024af5c (gp-0x6194)       // 0x005518d0: lh $v1, -0x6194($gp)
    v0 = 0x40;                                                  // 0x005518d4: addiu $v0, $zero, 0x40
    if (v1 != v0) goto label_0x5518e8;                          // 0x005518d8: bne $v1, $v0, 0x5518e8
    v0 = 0;                                                     // 0x005518dc: move $v0, $zero
    goto label_0x551998;                                        // 0x005518e0: b 0x551998
    /* nop */                                                   // 0x005518e4: nop 
label_0x5518e8:
    *(uint8_t*)(a0) = 0;                                        // 0x005518e8: sb $zero, 0($a0)
    v0 = 0x38 << 16;                                            // 0x005518ec: lui $v0, 0x38
    v1 = g_0024af5c;  // Global at 0x0024af5c (gp-0x6194)       // 0x005518f0: lh $v1, -0x6194($gp)
    v0 = 0x00387fd0;  // v0 + 0x7fd0                            // 0x005518f4: addiu $v0, $v0, 0x7fd0
    v1 = v1 << 2;                                               // 0x005518f8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005518fc: addu $v0, $v0, $v1
    *(uint32_t*)(v0) = a0;                                      // 0x00551900: sw $a0, 0($v0)
    v1 = g_0024af5c;  // Global at 0x0024af5c (gp-0x6194)       // 0x00551904: lh $v1, -0x6194($gp)
    v0 = g_0024af64;  // Global at 0x0024af64 (gp-0x618c)       // 0x00551908: lw $v0, -0x618c($gp)
    v1 = v1 + 1;                                                // 0x0055190c: addiu $v1, $v1, 1
    if (v0 != a0) goto label_0x551944;                          // 0x00551910: bne $v0, $a0, 0x551944
    g_0024af5c = v1;  // Global at 0x0024af5c (gp-0x6194)       // 0x00551914: sh $v1, -0x6194($gp)
    v0 = *(int32_t*)((a0) + 0x1c);                              // 0x00551918: lw $v0, 0x1c($a0)
    if (v0 != 0) goto label_0x551930;                           // 0x0055191c: bnez $v0, 0x551930
    /* nop */                                                   // 0x00551920: nop 
    g_0024af60 = 0;  // Global at 0x0024af60 (gp-0x6190)        // 0x00551924: sw $zero, -0x6190($gp)
    goto label_0x55193c;                                        // 0x00551928: b 0x55193c
    g_0024af64 = 0;  // Global at 0x0024af64 (gp-0x618c)        // 0x0055192c: sw $zero, -0x618c($gp)
label_0x551930:
    *(uint32_t*)((v0) + 0x20) = 0;                              // 0x00551930: sw $zero, 0x20($v0)
    v0 = *(int32_t*)((a0) + 0x1c);                              // 0x00551934: lw $v0, 0x1c($a0)
    g_0024af64 = v0;  // Global at 0x0024af64 (gp-0x618c)       // 0x00551938: sw $v0, -0x618c($gp)
label_0x55193c:
    goto label_0x551998;                                        // 0x0055193c: b 0x551998
    v0 = 1;                                                     // 0x00551940: addiu $v0, $zero, 1
label_0x551944:
    v0 = g_0024af60;  // Global at 0x0024af60 (gp-0x6190)       // 0x00551944: lw $v0, -0x6190($gp)
    if (v0 != a0) goto label_0x55197c;                          // 0x00551948: bne $v0, $a0, 0x55197c
    /* nop */                                                   // 0x0055194c: nop 
    v0 = *(int32_t*)((a0) + 0x20);                              // 0x00551950: lw $v0, 0x20($a0)
    if (v0 != 0) goto label_0x551968;                           // 0x00551954: bnez $v0, 0x551968
    /* nop */                                                   // 0x00551958: nop 
    g_0024af60 = 0;  // Global at 0x0024af60 (gp-0x6190)        // 0x0055195c: sw $zero, -0x6190($gp)
    goto label_0x551974;                                        // 0x00551960: b 0x551974
    g_0024af64 = 0;  // Global at 0x0024af64 (gp-0x618c)        // 0x00551964: sw $zero, -0x618c($gp)
label_0x551968:
    *(uint32_t*)((v0) + 0x1c) = 0;                              // 0x00551968: sw $zero, 0x1c($v0)
    v0 = *(int32_t*)((a0) + 0x20);                              // 0x0055196c: lw $v0, 0x20($a0)
    g_0024af60 = v0;  // Global at 0x0024af60 (gp-0x6190)       // 0x00551970: sw $v0, -0x6190($gp)
label_0x551974:
    goto label_0x551998;                                        // 0x00551974: b 0x551998
    v0 = 1;                                                     // 0x00551978: addiu $v0, $zero, 1
label_0x55197c:
    a1 = *(int32_t*)((a0) + 0x1c);                              // 0x0055197c: lw $a1, 0x1c($a0)
    v0 = 1;                                                     // 0x00551980: addiu $v0, $zero, 1
    v1 = *(int32_t*)((a0) + 0x20);                              // 0x00551984: lw $v1, 0x20($a0)
    *(uint32_t*)((v1) + 0x1c) = a1;                             // 0x00551988: sw $a1, 0x1c($v1)
    a1 = *(int32_t*)((a0) + 0x20);                              // 0x0055198c: lw $a1, 0x20($a0)
    v1 = *(int32_t*)((a0) + 0x1c);                              // 0x00551990: lw $v1, 0x1c($a0)
    *(uint32_t*)((v1) + 0x20) = a1;                             // 0x00551994: sw $a1, 0x20($v1)
label_0x551998:
    return;                                                     // 0x00551998: jr $ra
}