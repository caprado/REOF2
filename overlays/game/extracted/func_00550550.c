void func_00550550() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x00550550: lh $v1, -0x61b0($gp)
    v0 = 0x80;                                                  // 0x00550554: addiu $v0, $zero, 0x80
    if (v1 != v0) goto label_0x550568;                          // 0x00550558: bne $v1, $v0, 0x550568
    v0 = 0;                                                     // 0x0055055c: move $v0, $zero
    goto label_0x550648;                                        // 0x00550560: b 0x550648
    /* nop */                                                   // 0x00550564: nop 
label_0x550568:
    t1 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x00550568: lw $t1, -0x61a8($gp)
    a0 = a0 & 0xff;                                             // 0x0055056c: andi $a0, $a0, 0xff
    t0 = 0;                                                     // 0x00550570: move $t0, $zero
    goto label_0x5505ac;                                        // 0x00550574: b 0x5505ac
    v1 = 1;                                                     // 0x00550578: addiu $v1, $zero, 1
label_0x55057c:
    v0 = *(uint8_t*)((t1) + 0x30);                              // 0x0055057c: lbu $v0, 0x30($t1)
    if (v0 == v1) goto label_0x550590;                          // 0x00550580: beq $v0, $v1, 0x550590
    /* nop */                                                   // 0x00550584: nop 
    goto label_0x5505ac;                                        // 0x00550588: b 0x5505ac
    t1 = *(int32_t*)((t1) + 0x28);                              // 0x0055058c: lw $t1, 0x28($t1)
label_0x550590:
    v0 = *(int32_t*)((t1) + 0x40);                              // 0x00550590: lw $v0, 0x40($t1)
    if (v0 == a0) goto label_0x5505a4;                          // 0x00550594: beq $v0, $a0, 0x5505a4
    /* nop */                                                   // 0x00550598: nop 
    goto label_0x5505ac;                                        // 0x0055059c: b 0x5505ac
    t1 = *(int32_t*)((t1) + 0x28);                              // 0x005505a0: lw $t1, 0x28($t1)
label_0x5505a4:
    t0 = t1;                                                    // 0x005505a4: move $t0, $t1
    t1 = *(int32_t*)((t1) + 0x28);                              // 0x005505a8: lw $t1, 0x28($t1)
label_0x5505ac:
    if (t1 != 0) goto label_0x55057c;                           // 0x005505ac: bnez $t1, 0x55057c
    /* nop */                                                   // 0x005505b0: nop 
    if (t0 != 0) goto label_0x5505c4;                           // 0x005505b4: bnez $t0, 0x5505c4
    v0 = 0;                                                     // 0x005505b8: move $v0, $zero
    goto label_0x550648;                                        // 0x005505bc: b 0x550648
    /* nop */                                                   // 0x005505c0: nop 
label_0x5505c4:
    v1 = *(uint8_t*)((a1) + 2);                                 // 0x005505c4: lbu $v1, 2($a1)
    v0 = 2;                                                     // 0x005505c8: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5505dc;                          // 0x005505cc: beq $v1, $v0, 0x5505dc
    /* nop */                                                   // 0x005505d0: nop 
    goto label_0x550648;                                        // 0x005505d4: b 0x550648
    v0 = 1;                                                     // 0x005505d8: addiu $v0, $zero, 1
label_0x5505dc:
    v1 = *(uint8_t*)((a1) + 3);                                 // 0x005505dc: lbu $v1, 3($a1)
    v0 = 0x2d;                                                  // 0x005505e0: addiu $v0, $zero, 0x2d
    if (v1 == v0) goto label_0x55061c;                          // 0x005505e4: beq $v1, $v0, 0x55061c
    v0 = 0x2b;                                                  // 0x005505e8: addiu $v0, $zero, 0x2b
    if (v1 == v0) goto label_0x55061c;                          // 0x005505ec: beq $v1, $v0, 0x55061c
    /* nop */                                                   // 0x005505f0: nop 
    v0 = 0x29;                                                  // 0x005505f4: addiu $v0, $zero, 0x29
    if (v1 == v0) goto label_0x55061c;                          // 0x005505f8: beq $v1, $v0, 0x55061c
    v0 = 0x16;                                                  // 0x005505fc: addiu $v0, $zero, 0x16
    if (v1 == v0) goto label_0x55061c;                          // 0x00550600: beq $v1, $v0, 0x55061c
    /* nop */                                                   // 0x00550604: nop 
    v0 = 1;                                                     // 0x00550608: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x55061c;                          // 0x0055060c: beq $v1, $v0, 0x55061c
    /* nop */                                                   // 0x00550610: nop 
    goto label_0x550644;                                        // 0x00550614: b 0x550644
    /* nop */                                                   // 0x00550618: nop 
label_0x55061c:
    FPU_F0 = *(float*)((t0) + 0x4c);  // Load float             // 0x0055061c: lwc1 $f0, 0x4c($t0)
    *(float*)(a2) = FPU_F0;  // Store float                     // 0x00550620: swc1 $f0, 0($a2)
    FPU_F0 = *(float*)((t0) + 0x50);  // Load float             // 0x00550624: lwc1 $f0, 0x50($t0)
    *(float*)((a2) + 4) = FPU_F0;  // Store float               // 0x00550628: swc1 $f0, 4($a2)
    FPU_F0 = *(float*)((t0) + 0x54);  // Load float             // 0x0055062c: lwc1 $f0, 0x54($t0)
    *(float*)((a2) + 8) = FPU_F0;  // Store float               // 0x00550630: swc1 $f0, 8($a2)
    v0 = *(int32_t*)((t0) + 0x58);                              // 0x00550634: lw $v0, 0x58($t0)
    v0 = v0 + -0x8000;                                          // 0x00550638: addiu $v0, $v0, -0x8000
    v0 = v0 & 0xffff;                                           // 0x0055063c: andi $v0, $v0, 0xffff
    *(uint32_t*)(a3) = v0;                                      // 0x00550640: sw $v0, 0($a3)
label_0x550644:
    v0 = 1;                                                     // 0x00550644: addiu $v0, $zero, 1
label_0x550648:
    return;                                                     // 0x00550648: jr $ra
}