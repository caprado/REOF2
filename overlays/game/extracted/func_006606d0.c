void func_006606d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006606d0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006606d4: sd $ra, 0($sp)
    v1 = *(uint8_t*)((a0) + 1);                                 // 0x006606d8: lbu $v1, 1($a0)
    if (v1 == 0) goto label_0x660790;                           // 0x006606dc: beqz $v1, 0x660790
    v0 = 2;                                                     // 0x006606e0: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x660748;                          // 0x006606e4: beq $v1, $v0, 0x660748
    /* nop */                                                   // 0x006606e8: nop 
    v0 = 1;                                                     // 0x006606ec: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x660700;                          // 0x006606f0: beq $v1, $v0, 0x660700
    /* nop */                                                   // 0x006606f4: nop 
    goto label_0x6607d0;                                        // 0x006606f8: b 0x6607d0
    v0 = 0;                                                     // 0x006606fc: move $v0, $zero
label_0x660700:
    a0 = *(int16_t*)((a0) + 4);                                 // 0x00660700: lh $a0, 4($a0)
    v0 = 0x36 << 16;                                            // 0x00660704: lui $v0, 0x36
    v0 = 0x00362c70;  // v0 + 0x2c70                            // 0x00660708: addiu $v0, $v0, 0x2c70
    v1 = a0 << 4;                                               // 0x0066070c: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x00660710: subu $v1, $v1, $a0
    v1 = v1 << 3;                                               // 0x00660714: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x00660718: addu $v0, $v0, $v1
    func_001afa80();  // 1afa80                                 // 0x0066071c: jal 0x1afa80
    a0 = *(uint8_t*)((v0) + 1);                                 // 0x00660720: lbu $a0, 1($v0)
    v1 = -1;                                                    // 0x00660724: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x660738;                          // 0x00660728: bne $v0, $v1, 0x660738
    /* nop */                                                   // 0x0066072c: nop 
    goto label_0x660740;                                        // 0x00660730: b 0x660740
    v0 = 0xff;                                                  // 0x00660734: addiu $v0, $zero, 0xff
label_0x660738:
    v0 = v0 + 1;                                                // 0x00660738: addiu $v0, $v0, 1
    v0 = v0 & 0xff;                                             // 0x0066073c: andi $v0, $v0, 0xff
label_0x660740:
    goto label_0x6607d4;                                        // 0x00660740: b 0x6607d4
    ra = *(int64_t*)(sp);                                       // 0x00660744: ld $ra, 0($sp)
label_0x660748:
    a0 = *(int16_t*)((a0) + 4);                                 // 0x00660748: lh $a0, 4($a0)
    v0 = 0x76 << 16;                                            // 0x0066074c: lui $v0, 0x76
    v0 = 0x00760630;  // v0 + 0x630                             // 0x00660750: addiu $v0, $v0, 0x630
    v1 = a0 << 1;                                               // 0x00660754: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00660758: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x0066075c: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x00660760: addu $v0, $v0, $v1
    func_001afa80();  // 1afa80                                 // 0x00660764: jal 0x1afa80
    a0 = *(uint8_t*)((v0) + 0x22);                              // 0x00660768: lbu $a0, 0x22($v0)
    v1 = -1;                                                    // 0x0066076c: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x660780;                          // 0x00660770: bne $v0, $v1, 0x660780
    /* nop */                                                   // 0x00660774: nop 
    goto label_0x660788;                                        // 0x00660778: b 0x660788
    v0 = 0xff;                                                  // 0x0066077c: addiu $v0, $zero, 0xff
label_0x660780:
    v0 = v0 + 1;                                                // 0x00660780: addiu $v0, $v0, 1
    v0 = v0 & 0xff;                                             // 0x00660784: andi $v0, $v0, 0xff
label_0x660788:
    goto label_0x6607d0;                                        // 0x00660788: b 0x6607d0
    /* nop */                                                   // 0x0066078c: nop 
label_0x660790:
    a0 = *(int16_t*)((a0) + 4);                                 // 0x00660790: lh $a0, 4($a0)
    v0 = 0x48 << 16;                                            // 0x00660794: lui $v0, 0x48
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x00660798: addiu $v0, $v0, -0x42d0
    v1 = a0 << 4;                                               // 0x0066079c: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006607a0: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006607a4: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x006607a8: addu $v0, $v0, $v1
    func_001afa80();  // 1afa80                                 // 0x006607ac: jal 0x1afa80
    a0 = *(uint16_t*)((v0) + 0x1e2);                            // 0x006607b0: lhu $a0, 0x1e2($v0)
    v1 = -1;                                                    // 0x006607b4: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x6607c8;                          // 0x006607b8: bne $v0, $v1, 0x6607c8
    /* nop */                                                   // 0x006607bc: nop 
    goto label_0x6607d0;                                        // 0x006607c0: b 0x6607d0
    v0 = 0xff;                                                  // 0x006607c4: addiu $v0, $zero, 0xff
label_0x6607c8:
    v0 = v0 + 1;                                                // 0x006607c8: addiu $v0, $v0, 1
    v0 = v0 & 0xff;                                             // 0x006607cc: andi $v0, $v0, 0xff
label_0x6607d0:
    ra = *(int64_t*)(sp);                                       // 0x006607d0: ld $ra, 0($sp)
label_0x6607d4:
    return;                                                     // 0x006607d4: jr $ra
    sp = sp + 0x10;                                             // 0x006607d8: addiu $sp, $sp, 0x10
}