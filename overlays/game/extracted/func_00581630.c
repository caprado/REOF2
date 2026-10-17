void func_00581630() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00581630: addiu $sp, $sp, -0x30
    v1 = 0xff;                                                  // 0x00581634: addiu $v1, $zero, 0xff
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00581638: sd $ra, 0x20($sp)
    v0 = 5;                                                     // 0x0058163c: addiu $v0, $zero, 5
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00581640: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00581644: sq $s0, 0($sp)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00581648: lw $a1, 0xcb0($a0)
    a1 = a1 | 0x201;                                            // 0x0058164c: ori $a1, $a1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x00581650: sw $a1, 0xcb0($a0)
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x00581654: lhu $a1, 0x546($a0)
    a1 = a1 | 4;                                                // 0x00581658: ori $a1, $a1, 4
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x0058165c: sh $a1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x00581660: sb $v1, 0x32($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x00581664: lbu $v1, 0xa($a0)
    if (v1 == v0) goto label_0x5817b4;                          // 0x00581668: beq $v1, $v0, 0x5817b4
    s0 = a0;                                                    // 0x0058166c: move $s0, $a0
    a1 = 2;                                                     // 0x00581670: addiu $a1, $zero, 2
    if (v1 == a1) goto label_0x581730;                          // 0x00581674: beq $v1, $a1, 0x581730
    v0 = 1;                                                     // 0x00581678: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5816e4;                          // 0x0058167c: beq $v1, $v0, 0x5816e4
    /* nop */                                                   // 0x00581680: nop 
    if (v1 == 0) goto label_0x581694;                           // 0x00581684: beqz $v1, 0x581694
    /* nop */                                                   // 0x00581688: nop 
    goto label_0x5817d4;                                        // 0x0058168c: b 0x5817d4
    a0 = s0;                                                    // 0x00581690: move $a0, $s0
label_0x581694:
    v1 = v1 + 1;                                                // 0x00581694: addiu $v1, $v1, 1
    v0 = 0x25;                                                  // 0x00581698: addiu $v0, $zero, 0x25
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0058169c: sb $v1, 0xa($s0)
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x005816a0: sh $zero, 0x540($s0)
    v1 = *(int16_t*)((s0) + 0x520);                             // 0x005816a4: lh $v1, 0x520($s0)
    if (v1 == v0) goto label_0x5816b8;                          // 0x005816a8: beq $v1, $v0, 0x5816b8
    v0 = 0x2a;                                                  // 0x005816ac: addiu $v0, $zero, 0x2a
    if (v1 != v0) goto label_0x5816c4;                          // 0x005816b0: bne $v1, $v0, 0x5816c4
    /* nop */                                                   // 0x005816b4: nop 
label_0x5816b8:
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005816b8: lh $v0, 0x92($s0)
    v0 = v0 + -0x8000;                                          // 0x005816bc: addiu $v0, $v0, -0x8000
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x005816c0: sh $v0, 0x92($s0)
label_0x5816c4:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005816c4: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x005816c8: move $a0, $s0
    func_00582bf0();  // 582bf0                                 // 0x005816cc: jal 0x582bf0
    a1 = 0x2d;                                                  // 0x005816d0: addiu $a1, $zero, 0x2d
    func_00613780();  // 613780                                 // 0x005816d4: jal 0x613780
    a0 = s0;                                                    // 0x005816d8: move $a0, $s0
    goto label_0x5817d0;                                        // 0x005816dc: b 0x5817d0
    /* nop */                                                   // 0x005816e0: nop 
label_0x5816e4:
    v0 = 0x3f80 << 16;                                          // 0x005816e4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005816e8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005816ec: jal 0x55eb00
    /* nop */                                                   // 0x005816f0: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x005816f4: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005816f8: dsra32 $v0, $v0, 0x18
    if (v0 <= 0) goto label_0x5817d0;                           // 0x005816fc: blez $v0, 0x5817d0
    /* nop */                                                   // 0x00581700: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00581704: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00581708: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0058170c: move $a0, $s0
    a1 = 0x2c;                                                  // 0x00581710: addiu $a1, $zero, 0x2c
    v0 = v0 + 1;                                                // 0x00581714: addiu $v0, $v0, 1
    func_00582bf0();  // 582bf0                                 // 0x00581718: jal 0x582bf0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0058171c: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x00581720: jal 0x55efb0
    a0 = s0;                                                    // 0x00581724: move $a0, $s0
    goto label_0x5817d0;                                        // 0x00581728: b 0x5817d0
    /* nop */                                                   // 0x0058172c: nop 
label_0x581730:
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00581730: lbu $a0, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x00581734: lui $v0, 0x76
    v0 = 0x00760674;  // v0 + 0x674                             // 0x00581738: addiu $v0, $v0, 0x674
    v1 = a0 << 1;                                               // 0x0058173c: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00581740: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x00581744: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x00581748: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x0058174c: lbu $v0, 0($v0)
    if (v0 == a1) goto label_0x5817a0;                          // 0x00581750: beq $v0, $a1, 0x5817a0
    v0 = 0x3f80 << 16;                                          // 0x00581754: lui $v0, 0x3f80
    at = 0x49 << 16;                                            // 0x00581758: lui $at, 0x49
    s1 = g_004912bd;  // Global at 0x004912bd                   // 0x0058175c: lbu $s1, 0x12bd($at)
    func_001afa80();  // 1afa80                                 // 0x00581760: jal 0x1afa80
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x00581764: lhu $a0, 0x1e2($s0)
    if (s1 != v0) goto label_0x58179c;                          // 0x00581768: bne $s1, $v0, 0x58179c
    /* nop */                                                   // 0x0058176c: nop 
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00581770: lbu $a0, 0xbb0($s0)
    v1 = 0x38 << 16;                                            // 0x00581774: lui $v1, 0x38
    v1 = 0x00387a90;  // v1 + 0x7a90                            // 0x00581778: addiu $v1, $v1, 0x7a90
    v0 = 0xff;                                                  // 0x0058177c: addiu $v0, $zero, 0xff
    v1 = v1 + a0;                                               // 0x00581780: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x00581784: lbu $v1, 0($v1)
    if (v1 != v0) goto label_0x58179c;                          // 0x00581788: bne $v1, $v0, 0x58179c
    a0 = s0;                                                    // 0x0058178c: move $a0, $s0
    a1 = 4;                                                     // 0x00581790: addiu $a1, $zero, 4
    func_00582310();  // 582310                                 // 0x00581794: jal 0x582310
    a2 = 1;                                                     // 0x00581798: addiu $a2, $zero, 1
label_0x58179c:
    v0 = 0x3f80 << 16;                                          // 0x0058179c: lui $v0, 0x3f80
label_0x5817a0:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005817a0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005817a4: jal 0x55eb00
    a0 = s0;                                                    // 0x005817a8: move $a0, $s0
    goto label_0x5817d0;                                        // 0x005817ac: b 0x5817d0
    /* nop */                                                   // 0x005817b0: nop 
label_0x5817b4:
    v0 = 2;                                                     // 0x005817b4: addiu $v0, $zero, 2
    a1 = 0x2c;                                                  // 0x005817b8: addiu $a1, $zero, 0x2c
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005817bc: mtc1 $zero, $f12
    func_00582bf0();  // 582bf0                                 // 0x005817c0: jal 0x582bf0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005817c4: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005817c8: jal 0x55efb0
    a0 = s0;                                                    // 0x005817cc: move $a0, $s0
label_0x5817d0:
    a0 = s0;                                                    // 0x005817d0: move $a0, $s0
label_0x5817d4:
    func_00583460();  // 583460                                 // 0x005817d4: jal 0x583460
    a1 = 0;                                                     // 0x005817d8: move $a1, $zero
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005817dc: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005817e0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005817e4: lq $s0, 0($sp)
    return;                                                     // 0x005817e8: jr $ra
    sp = sp + 0x30;                                             // 0x005817ec: addiu $sp, $sp, 0x30
}