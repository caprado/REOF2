void func_006077e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006077e0: addiu $sp, $sp, -0x30
    v0 = 0x18;                                                  // 0x006077e4: addiu $v0, $zero, 0x18
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006077e8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006077ec: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006077f0: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xab9);                             // 0x006077f4: lbu $v1, 0xab9($a0)
    if (v1 != v0) goto label_0x607808;                          // 0x006077f8: bne $v1, $v0, 0x607808
    s1 = a0;                                                    // 0x006077fc: move $s1, $a0
    goto label_0x60780c;                                        // 0x00607800: b 0x60780c
    v0 = 0;                                                     // 0x00607804: move $v0, $zero
label_0x607808:
    v0 = 5;                                                     // 0x00607808: addiu $v0, $zero, 5
label_0x60780c:
    s0 = v0 & 0xff;                                             // 0x0060780c: andi $s0, $v0, 0xff
    a0 = s1;                                                    // 0x00607810: move $a0, $s1
    v0 = *(uint16_t*)((s1) + 0x546);                            // 0x00607814: lhu $v0, 0x546($s1)
    v0 = v0 | 0x1f;                                             // 0x00607818: ori $v0, $v0, 0x1f
    func_0063b190();  // 63b190                                 // 0x0060781c: jal 0x63b190
    *(uint16_t*)((s1) + 0x546) = v0;                            // 0x00607820: sh $v0, 0x546($s1)
    if (v0 == 0) goto label_0x607830;                           // 0x00607824: beqz $v0, 0x607830
    /* nop */                                                   // 0x00607828: nop 
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0060782c: sb $zero, 0xa($s1)
label_0x607830:
    a0 = *(uint8_t*)((s1) + 0xa);                               // 0x00607830: lbu $a0, 0xa($s1)
    v1 = 0xff;                                                  // 0x00607834: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x607914;                          // 0x00607838: beq $a0, $v1, 0x607914
    v1 = 2;                                                     // 0x0060783c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x6078e8;                          // 0x00607840: beq $a0, $v1, 0x6078e8
    /* nop */                                                   // 0x00607844: nop 
    v1 = 1;                                                     // 0x00607848: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x607898;                          // 0x0060784c: beq $a0, $v1, 0x607898
    /* nop */                                                   // 0x00607850: nop 
    if (a0 == 0) goto label_0x607864;                           // 0x00607854: beqz $a0, 0x607864
    /* nop */                                                   // 0x00607858: nop 
    goto label_0x607968;                                        // 0x0060785c: b 0x607968
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00607860: ld $ra, 0x20($sp)
label_0x607864:
    v0 = 0x32;                                                  // 0x00607864: addiu $v0, $zero, 0x32
    a0 = s1;                                                    // 0x00607868: move $a0, $s1
    *(uint8_t*)((s1) + 0x54b) = v0;                             // 0x0060786c: sb $v0, 0x54b($s1)
    func_0063b140();  // 63b140                                 // 0x00607870: jal 0x63b140
    *(uint8_t*)((s1) + 0xd14) = v1;                             // 0x00607874: sb $v1, 0xd14($s1)
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x00607878: lbu $v0, 0xa($s1)
    a0 = s1;                                                    // 0x0060787c: move $a0, $s1
    v0 = v0 + 1;                                                // 0x00607880: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00607884: sb $v0, 0xa($s1)
    *(uint32_t*)((s1) + 0x4e4) = 0;                             // 0x00607888: sw $zero, 0x4e4($s1)
    *(uint32_t*)((s1) + 0x4e8) = 0;                             // 0x0060788c: sw $zero, 0x4e8($s1)
    func_00543780();  // 543780                                 // 0x00607890: jal 0x543780
    *(uint32_t*)((s1) + 0x4ec) = 0;                             // 0x00607894: sw $zero, 0x4ec($s1)
label_0x607898:
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x00607898: lbu $v0, 0xa($s1)
    a0 = s1;                                                    // 0x0060789c: move $a0, $s1
    v0 = v0 + 1;                                                // 0x006078a0: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x006078a4: jal 0x55eff0
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x006078a8: sb $v0, 0xa($s1)
    v1 = 0x41a0 << 16;                                          // 0x006078ac: lui $v1, 0x41a0
    v0 = s0 & 0xff;                                             // 0x006078b0: andi $v0, $s0, 0xff
    FPU_F13 = v1;  // move to FPU (bit copy)                    // 0x006078b4: mtc1 $v1, $f13
    v0 = v0 + 2;                                                // 0x006078b8: addiu $v0, $v0, 2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006078bc: mtc1 $zero, $f12
    a0 = s1;                                                    // 0x006078c0: move $a0, $s1
    v1 = v0 << 3;                                               // 0x006078c4: sll $v1, $v0, 3
    v0 = 0x72 << 16;                                            // 0x006078c8: lui $v0, 0x72
    v0 = 0x0071dd60;  // v0 + -0x22a0                           // 0x006078cc: addiu $v0, $v0, -0x22a0
    func_005a4ff0();  // 5a4ff0                                 // 0x006078d0: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x006078d4: addu $a1, $v0, $v1
    func_0055efb0();  // 55efb0                                 // 0x006078d8: jal 0x55efb0
    a0 = s1;                                                    // 0x006078dc: move $a0, $s1
    goto label_0x607964;                                        // 0x006078e0: b 0x607964
    /* nop */                                                   // 0x006078e4: nop 
label_0x6078e8:
    v0 = 0x3f80 << 16;                                          // 0x006078e8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006078ec: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006078f0: jal 0x55eb00
    a0 = s1;                                                    // 0x006078f4: move $a0, $s1
    a0 = (int64_t)v0 << 0x38;                                   // 0x006078f8: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x006078fc: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00607900: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x607964;                          // 0x00607904: bne $a0, $v1, 0x607964
    v1 = 0xff;                                                  // 0x00607908: addiu $v1, $zero, 0xff
    goto label_0x607964;                                        // 0x0060790c: b 0x607964
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x00607910: sb $v1, 0xa($s1)
label_0x607914:
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x00607914: sb $zero, 0x54b($s1)
    v1 = -2;                                                    // 0x00607918: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s1) + 0x544);                             // 0x0060791c: lh $a1, 0x544($s1)
    v0 = 1;                                                     // 0x00607920: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x00607924: move $a0, $s1
    v1 = a1 & v1;                                               // 0x00607928: and $v1, $a1, $v1
    *(uint16_t*)((s1) + 0x544) = v1;                            // 0x0060792c: sh $v1, 0x544($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x00607930: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x00607934: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00607938: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x0060793c: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00607940: sb $zero, 0xb($s1)
    v0 = 0x4120 << 16;                                          // 0x00607944: lui $v0, 0x4120
    a0 = s1;                                                    // 0x00607948: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060794c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00607950: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00607954: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00607958: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0060795c: jal 0x55efb0
    a0 = s1;                                                    // 0x00607960: move $a0, $s1
label_0x607964:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00607964: ld $ra, 0x20($sp)
label_0x607968:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00607968: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0060796c: lq $s0, 0($sp)
    return;                                                     // 0x00607970: jr $ra
    sp = sp + 0x30;                                             // 0x00607974: addiu $sp, $sp, 0x30
}