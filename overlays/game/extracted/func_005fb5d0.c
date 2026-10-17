void func_005fb5d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005fb5d0: addiu $sp, $sp, -0x30
    a1 = 0xff;                                                  // 0x005fb5d4: addiu $a1, $zero, 0xff
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005fb5d8: sd $ra, 0x20($sp)
    v1 = 5;                                                     // 0x005fb5dc: addiu $v1, $zero, 5
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005fb5e0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005fb5e4: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x005fb5e8: sb $a1, 0x32($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x005fb5ec: lw $a1, 0xcb0($a0)
    a1 = a1 | 0x201;                                            // 0x005fb5f0: ori $a1, $a1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x005fb5f4: sw $a1, 0xcb0($a0)
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x005fb5f8: lhu $a1, 0x546($a0)
    a1 = a1 | 4;                                                // 0x005fb5fc: ori $a1, $a1, 4
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x005fb600: sh $a1, 0x546($a0)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x005fb604: lbu $a2, 0xa($a0)
    if (a2 == v1) goto label_0x5fb76c;                          // 0x005fb608: beq $a2, $v1, 0x5fb76c
    s0 = a0;                                                    // 0x005fb60c: move $s0, $a0
    a1 = 2;                                                     // 0x005fb610: addiu $a1, $zero, 2
    if (a2 == a1) goto label_0x5fb6e8;                          // 0x005fb614: beq $a2, $a1, 0x5fb6e8
    v1 = 1;                                                     // 0x005fb618: addiu $v1, $zero, 1
    if (a2 == v1) goto label_0x5fb65c;                          // 0x005fb61c: beq $a2, $v1, 0x5fb65c
    /* nop */                                                   // 0x005fb620: nop 
    if (a2 == 0) goto label_0x5fb634;                           // 0x005fb624: beqz $a2, 0x5fb634
    /* nop */                                                   // 0x005fb628: nop 
    goto label_0x5fb78c;                                        // 0x005fb62c: b 0x5fb78c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005fb630: ld $ra, 0x20($sp)
label_0x5fb634:
    v0 = a2 + 1;                                                // 0x005fb634: addiu $v0, $a2, 1
    a1 = 0x2b;                                                  // 0x005fb638: addiu $a1, $zero, 0x2b
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005fb63c: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005fb640: mtc1 $zero, $f12
    func_005fea40();  // 5fea40                                 // 0x005fb644: jal 0x5fea40
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x005fb648: sh $zero, 0x540($s0)
    func_00613780();  // 613780                                 // 0x005fb64c: jal 0x613780
    a0 = s0;                                                    // 0x005fb650: move $a0, $s0
    goto label_0x5fb788;                                        // 0x005fb654: b 0x5fb788
    /* nop */                                                   // 0x005fb658: nop 
label_0x5fb65c:
    v0 = 0x3f80 << 16;                                          // 0x005fb65c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005fb660: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005fb664: jal 0x55eb00
    /* nop */                                                   // 0x005fb668: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005fb66c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005fb670: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5fb788;                           // 0x005fb674: blez $v1, 0x5fb788
    /* nop */                                                   // 0x005fb678: nop 
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005fb67c: lbu $a1, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x005fb680: lui $v1, 0x76
    v1 = 0x00760674;  // v1 + 0x674                             // 0x005fb684: addiu $v1, $v1, 0x674
    v0 = 1;                                                     // 0x005fb688: addiu $v0, $zero, 1
    a0 = a1 << 1;                                               // 0x005fb68c: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x005fb690: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x005fb694: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x005fb698: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x005fb69c: lbu $v1, 0($v1)
    if (v1 != v0) goto label_0x5fb6bc;                          // 0x005fb6a0: bne $v1, $v0, 0x5fb6bc
    a0 = s0;                                                    // 0x005fb6a4: move $a0, $s0
    a1 = 4;                                                     // 0x005fb6a8: addiu $a1, $zero, 4
    func_005fc950();  // 5fc950                                 // 0x005fb6ac: jal 0x5fc950
    a2 = 8;                                                     // 0x005fb6b0: addiu $a2, $zero, 8
    goto label_0x5fb788;                                        // 0x005fb6b4: b 0x5fb788
    /* nop */                                                   // 0x005fb6b8: nop 
label_0x5fb6bc:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005fb6bc: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005fb6c0: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x005fb6c4: move $a0, $s0
    a1 = 0x2c;                                                  // 0x005fb6c8: addiu $a1, $zero, 0x2c
    v0 = v0 + 1;                                                // 0x005fb6cc: addiu $v0, $v0, 1
    func_005fea40();  // 5fea40                                 // 0x005fb6d0: jal 0x5fea40
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005fb6d4: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005fb6d8: jal 0x55efb0
    a0 = s0;                                                    // 0x005fb6dc: move $a0, $s0
    goto label_0x5fb788;                                        // 0x005fb6e0: b 0x5fb788
    /* nop */                                                   // 0x005fb6e4: nop 
label_0x5fb6e8:
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005fb6e8: lbu $a0, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x005fb6ec: lui $v0, 0x76
    v0 = 0x00760674;  // v0 + 0x674                             // 0x005fb6f0: addiu $v0, $v0, 0x674
    v1 = a0 << 1;                                               // 0x005fb6f4: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005fb6f8: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x005fb6fc: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005fb700: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x005fb704: lbu $v0, 0($v0)
    if (v0 == a1) goto label_0x5fb758;                          // 0x005fb708: beq $v0, $a1, 0x5fb758
    v0 = 0x3f80 << 16;                                          // 0x005fb70c: lui $v0, 0x3f80
    at = 0x49 << 16;                                            // 0x005fb710: lui $at, 0x49
    s1 = g_004912bd;  // Global at 0x004912bd                   // 0x005fb714: lbu $s1, 0x12bd($at)
    func_001afa80();  // 1afa80                                 // 0x005fb718: jal 0x1afa80
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x005fb71c: lhu $a0, 0x1e2($s0)
    if (s1 != v0) goto label_0x5fb754;                          // 0x005fb720: bne $s1, $v0, 0x5fb754
    /* nop */                                                   // 0x005fb724: nop 
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005fb728: lbu $a0, 0xbb0($s0)
    v1 = 0x38 << 16;                                            // 0x005fb72c: lui $v1, 0x38
    v1 = 0x00387a90;  // v1 + 0x7a90                            // 0x005fb730: addiu $v1, $v1, 0x7a90
    v0 = 0xff;                                                  // 0x005fb734: addiu $v0, $zero, 0xff
    v1 = v1 + a0;                                               // 0x005fb738: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x005fb73c: lbu $v1, 0($v1)
    if (v1 != v0) goto label_0x5fb754;                          // 0x005fb740: bne $v1, $v0, 0x5fb754
    a0 = s0;                                                    // 0x005fb744: move $a0, $s0
    a1 = 4;                                                     // 0x005fb748: addiu $a1, $zero, 4
    func_005fc950();  // 5fc950                                 // 0x005fb74c: jal 0x5fc950
    a2 = 1;                                                     // 0x005fb750: addiu $a2, $zero, 1
label_0x5fb754:
    v0 = 0x3f80 << 16;                                          // 0x005fb754: lui $v0, 0x3f80
label_0x5fb758:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005fb758: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005fb75c: jal 0x55eb00
    a0 = s0;                                                    // 0x005fb760: move $a0, $s0
    goto label_0x5fb788;                                        // 0x005fb764: b 0x5fb788
    /* nop */                                                   // 0x005fb768: nop 
label_0x5fb76c:
    v0 = 2;                                                     // 0x005fb76c: addiu $v0, $zero, 2
    a1 = 0x2c;                                                  // 0x005fb770: addiu $a1, $zero, 0x2c
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005fb774: mtc1 $zero, $f12
    func_005fea40();  // 5fea40                                 // 0x005fb778: jal 0x5fea40
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005fb77c: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005fb780: jal 0x55efb0
    a0 = s0;                                                    // 0x005fb784: move $a0, $s0
label_0x5fb788:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005fb788: ld $ra, 0x20($sp)
label_0x5fb78c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005fb78c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005fb790: lq $s0, 0($sp)
    return;                                                     // 0x005fb794: jr $ra
    sp = sp + 0x30;                                             // 0x005fb798: addiu $sp, $sp, 0x30
}