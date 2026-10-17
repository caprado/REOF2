void func_00707600() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00707600: addiu $sp, $sp, -0x20
    v0 = 0xf;                                                   // 0x00707604: addiu $v0, $zero, 0xf
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00707608: sd $ra, 0x10($sp)
    a1 = 0xff;                                                  // 0x0070760c: addiu $a1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x00707610: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x00707614: sh $v0, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x00707618: sb $a1, 0x32($a0)
    v0 = 1;                                                     // 0x0070761c: addiu $v0, $zero, 1
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00707620: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x201;                                            // 0x00707624: ori $v1, $v1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x00707628: sw $v1, 0xcb0($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x0070762c: lbu $v1, 0xa($a0)
    if (v1 == v0) goto label_0x7076a8;                          // 0x00707630: beq $v1, $v0, 0x7076a8
    s0 = a0;                                                    // 0x00707634: move $s0, $a0
    if (v1 == 0) goto label_0x707658;                           // 0x00707638: beqz $v1, 0x707658
    v0 = 1;                                                     // 0x0070763c: addiu $v0, $zero, 1
    if (v1 == a1) goto label_0x707650;                          // 0x00707640: beq $v1, $a1, 0x707650
    v0 = 0x3c;                                                  // 0x00707644: addiu $v0, $zero, 0x3c
    goto label_0x707720;                                        // 0x00707648: b 0x707720
    a2 = *(int16_t*)((s0) + 0xac8);                             // 0x0070764c: lh $a2, 0xac8($s0)
label_0x707650:
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x00707650: sb $v0, 0xc54($s0)
    v0 = 1;                                                     // 0x00707654: addiu $v0, $zero, 1
label_0x707658:
    a0 = 0xb4;                                                  // 0x00707658: addiu $a0, $zero, 0xb4
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0070765c: sb $v0, 0xa($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00707660: lbu $v1, -0x5f20($gp)
    v0 = 0x64;                                                  // 0x00707664: addiu $v0, $zero, 0x64
    lo = a0 / v1; hi = a0 % v1;                                 // 0x00707668: div $zero, $a0, $v1
    /* nop */                                                   // 0x0070766c: nop 
    /* nop */                                                   // 0x00707670: nop 
    v1 = lo;                                                    // 0x00707674: mflo $v1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00707678: sh $v1, 0xe($s0)
    v1 = *(uint16_t*)((s0) + 0x1f2);                            // 0x0070767c: lhu $v1, 0x1f2($s0)
    if (v1 == v0) goto label_0x70771c;                          // 0x00707680: beq $v1, $v0, 0x70771c
    v0 = 0x4120 << 16;                                          // 0x00707684: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00707688: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0070768c: mtc1 $zero, $f12
    a1 = 3;                                                     // 0x00707690: addiu $a1, $zero, 3
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00707694: mtc1 $v0, $f13
    func_00708360();  // 708360                                 // 0x00707698: jal 0x708360
    a2 = 0;                                                     // 0x0070769c: move $a2, $zero
    goto label_0x70771c;                                        // 0x007076a0: b 0x70771c
    /* nop */                                                   // 0x007076a4: nop 
label_0x7076a8:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x007076a8: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x007076ac: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x007076b0: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x007076b4: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x007076b8: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x007076bc: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007076c0: addu $v0, $v0, $v1
    func_0055eb00();  // 55eb00                                 // 0x007076c4: jal 0x55eb00
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x007076c8: lwc1 $f12, 0($v0)
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x007076cc: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x007076d0: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x007076d4: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x007076d8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x007076dc: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x70771c;                           // 0x007076e0: bgez $v0, 0x70771c
    v1 = 9;                                                     // 0x007076e4: addiu $v1, $zero, 9
    v0 = 0xff;                                                  // 0x007076e8: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x007076ec: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x007076f0: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x007076f4: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x007076f8: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x007076fc: sb $zero, 1($s0)
    *(uint8_t*)((s0) + 0x32) = v0;                              // 0x00707700: sb $v0, 0x32($s0)
    a1 = *(uint8_t*)((s0) + 0x1e2);                             // 0x00707704: lbu $a1, 0x1e2($s0)
    a2 = *(uint8_t*)((s0) + 0xad0);                             // 0x00707708: lbu $a2, 0xad0($s0)
    func_00707740();  // 707740                                 // 0x0070770c: jal 0x707740
    a0 = s0;                                                    // 0x00707710: move $a0, $s0
    v0 = 0x48;                                                  // 0x00707714: addiu $v0, $zero, 0x48
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x00707718: sb $v0, 0xc54($s0)
label_0x70771c:
    a2 = *(int16_t*)((s0) + 0xac8);                             // 0x0070771c: lh $a2, 0xac8($s0)
label_0x707720:
    a0 = s0;                                                    // 0x00707720: move $a0, $s0
    func_00707800();  // 707800                                 // 0x00707724: jal 0x707800
    a1 = s0 + 0xd20;                                            // 0x00707728: addiu $a1, $s0, 0xd20
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0070772c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00707730: lq $s0, 0($sp)
    return;                                                     // 0x00707734: jr $ra
    sp = sp + 0x20;                                             // 0x00707738: addiu $sp, $sp, 0x20
}