void func_005a00b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005a00b0: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x005a00b4: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005a00b8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a00bc: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x005a00c0: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x005a00c4: move $s0, $a0
    v1 = v1 | 8;                                                // 0x005a00c8: ori $v1, $v1, 8
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x005a00cc: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x005a00d0: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x005a00d4: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x5a00e4;                           // 0x005a00d8: beqz $v0, 0x5a00e4
    /* nop */                                                   // 0x005a00dc: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005a00e0: sb $zero, 0xa($s0)
label_0x5a00e4:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x005a00e4: lbu $a0, 0xa($s0)
    v1 = 2;                                                     // 0x005a00e8: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5a021c;                          // 0x005a00ec: beq $a0, $v1, 0x5a021c
    a1 = 1;                                                     // 0x005a00f0: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x5a01f4;                          // 0x005a00f4: beq $a0, $a1, 0x5a01f4
    /* nop */                                                   // 0x005a00f8: nop 
    if (a0 == 0) goto label_0x5a010c;                           // 0x005a00fc: beqz $a0, 0x5a010c
    v1 = a0 + 1;                                                // 0x005a0100: addiu $v1, $a0, 1
    goto label_0x5a0238;                                        // 0x005a0104: b 0x5a0238
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a0108: ld $ra, 0x10($sp)
label_0x5a010c:
    v0 = 0x90;                                                  // 0x005a010c: addiu $v0, $zero, 0x90
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005a0110: sb $v1, 0xa($s0)
    a0 = s0;                                                    // 0x005a0114: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x005a0118: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x005a011c: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = a1;                             // 0x005a0120: sb $a1, 0xd14($s0)
    a1 = *(uint8_t*)((s0) + 0x149);                             // 0x005a0124: lbu $a1, 0x149($s0)
    func_006372c0();  // 6372c0                                 // 0x005a0128: jal 0x6372c0
    a0 = *(uint8_t*)((s0) + 0x148);                             // 0x005a012c: lbu $a0, 0x148($s0)
    if (v0 != 0) goto label_0x5a0190;                           // 0x005a0130: bnez $v0, 0x5a0190
    a0 = s0 + 0x38;                                             // 0x005a0134: addiu $a0, $s0, 0x38
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x005a0138: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x005a013c: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x005a0140: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x005a0144: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x005a0148: move $a0, $s0
    v1 = a1 & v1;                                               // 0x005a014c: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x005a0150: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x005a0154: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x005a0158: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005a015c: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x005a0160: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005a0164: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x005a0168: lui $v0, 0x4120
    a0 = s0;                                                    // 0x005a016c: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a0170: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005a0174: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x005a0178: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x005a017c: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x005a0180: jal 0x55efb0
    a0 = s0;                                                    // 0x005a0184: move $a0, $s0
    goto label_0x5a0234;                                        // 0x005a0188: b 0x5a0234
    /* nop */                                                   // 0x005a018c: nop 
label_0x5a0190:
    func_00349ed0();  // 349ed0                                 // 0x005a0190: jal 0x349ed0
    a1 = v0 + 0x38;                                             // 0x005a0194: addiu $a1, $v0, 0x38
    v0 = (int64_t)v0 << 0x30;                                   // 0x005a0198: dsll32 $v0, $v0, 0x10
    a0 = s0;                                                    // 0x005a019c: move $a0, $s0
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005a01a0: dsra32 $v0, $v0, 0x10
    v0 = v0 + 0x7fff;                                           // 0x005a01a4: addiu $v0, $v0, 0x7fff
    v0 = v0 + 1;                                                // 0x005a01a8: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x005a01ac: jal 0x55eff0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x005a01b0: sh $v0, 0x92($s0)
    v1 = *(uint8_t*)((s0) + 0xbb1);                             // 0x005a01b4: lbu $v1, 0xbb1($s0)
    v0 = 0x4120 << 16;                                          // 0x005a01b8: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005a01bc: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x005a01c0: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a01c4: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x005a01c8: lui $v0, 0x72
    v0 = 0x00718f70;  // v0 + -0x7090                           // 0x005a01cc: addiu $v0, $v0, -0x7090
    v1 = v1 << 4;                                               // 0x005a01d0: sll $v1, $v1, 4
    func_005a4ff0();  // 5a4ff0                                 // 0x005a01d4: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x005a01d8: addu $a1, $v0, $v1
    func_001b8430();  // 1b8430                                 // 0x005a01dc: jal 0x1b8430
    a0 = s0;                                                    // 0x005a01e0: move $a0, $s0
    func_00637370();  // 637370                                 // 0x005a01e4: jal 0x637370
    a0 = s0;                                                    // 0x005a01e8: move $a0, $s0
    goto label_0x5a0234;                                        // 0x005a01ec: b 0x5a0234
    /* nop */                                                   // 0x005a01f0: nop 
label_0x5a01f4:
    v0 = 0x3f80 << 16;                                          // 0x005a01f4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005a01f8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005a01fc: jal 0x55eb00
    a0 = s0;                                                    // 0x005a0200: move $a0, $s0
    if (v0 == 0) goto label_0x5a0234;                           // 0x005a0204: beqz $v0, 0x5a0234
    /* nop */                                                   // 0x005a0208: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x005a020c: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x005a0210: addiu $v1, $v1, 1
    goto label_0x5a0234;                                        // 0x005a0214: b 0x5a0234
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005a0218: sb $v1, 0xa($s0)
label_0x5a021c:
    a0 = s0;                                                    // 0x005a021c: move $a0, $s0
    func_0063c500();  // 63c500                                 // 0x005a0220: jal 0x63c500
    a1 = 0;                                                     // 0x005a0224: move $a1, $zero
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x005a0228: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x005a022c: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x005a0230: sw $zero, 0x4ec($s0)
label_0x5a0234:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a0234: ld $ra, 0x10($sp)
label_0x5a0238:
    s0 = *(vec128_t*)(sp);                                      // 0x005a0238: lq $s0, 0($sp)
    return;                                                     // 0x005a023c: jr $ra
    sp = sp + 0x20;                                             // 0x005a0240: addiu $sp, $sp, 0x20
}