void func_0054e0f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0054e0f0: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x0054e0f4: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0054e0f8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054e0fc: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0054e100: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x0054e104: move $s0, $a0
    v1 = v1 | 0x1f;                                             // 0x0054e108: ori $v1, $v1, 0x1f
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0054e10c: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x0054e110: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0054e114: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x54e124;                           // 0x0054e118: beqz $v0, 0x54e124
    /* nop */                                                   // 0x0054e11c: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0054e120: sb $zero, 0xa($s0)
label_0x54e124:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0054e124: lbu $a0, 0xa($s0)
    v0 = 3;                                                     // 0x0054e128: addiu $v0, $zero, 3
    if (a0 == v0) goto label_0x54e230;                          // 0x0054e12c: beq $a0, $v0, 0x54e230
    v0 = 2;                                                     // 0x0054e130: addiu $v0, $zero, 2
    if (a0 == v0) goto label_0x54e208;                          // 0x0054e134: beq $a0, $v0, 0x54e208
    v1 = 1;                                                     // 0x0054e138: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x54e1b8;                          // 0x0054e13c: beq $a0, $v1, 0x54e1b8
    v0 = a0 + 1;                                                // 0x0054e140: addiu $v0, $a0, 1
    if (a0 == 0) goto label_0x54e154;                           // 0x0054e144: beqz $a0, 0x54e154
    v0 = 0x35;                                                  // 0x0054e148: addiu $v0, $zero, 0x35
    goto label_0x54e1a0;                                        // 0x0054e14c: b 0x54e1a0
    a0 = s0;                                                    // 0x0054e150: move $a0, $s0
label_0x54e154:
    a0 = s0;                                                    // 0x0054e154: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0054e158: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x0054e15c: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x0054e160: sb $v1, 0xd14($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0054e164: sw $zero, 0x4e4($s0)
    a0 = s0;                                                    // 0x0054e168: move $a0, $s0
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0054e16c: sw $zero, 0x4e8($s0)
    a1 = 0;                                                     // 0x0054e170: move $a1, $zero
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0054e174: sw $zero, 0x4ec($s0)
    FPU_F0 = *(float*)((s0) + 0xabc);  // Load float            // 0x0054e178: lwc1 $f0, 0xabc($s0)
    *(float*)((s0) + 0xc44) = FPU_F0;  // Store float           // 0x0054e17c: swc1 $f0, 0xc44($s0)
    FPU_F0 = *(float*)((s0) + 0xac4);  // Load float            // 0x0054e180: lwc1 $f0, 0xac4($s0)
    *(float*)((s0) + 0xc4c) = FPU_F0;  // Store float           // 0x0054e184: swc1 $f0, 0xc4c($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x0054e188: lwc1 $f0, 0x3c($s0)
    *(float*)((s0) + 0xc48) = FPU_F0;  // Store float           // 0x0054e18c: swc1 $f0, 0xc48($s0)
    v0 = *(int32_t*)((s0) + 0xac8);                             // 0x0054e190: lw $v0, 0xac8($s0)
    func_00642cf0();  // 642cf0                                 // 0x0054e194: jal 0x642cf0
    *(uint16_t*)((s0) + 0xc5c) = v0;                            // 0x0054e198: sh $v0, 0xc5c($s0)
    a0 = s0;                                                    // 0x0054e19c: move $a0, $s0
label_0x54e1a0:
    func_00642cf0();  // 642cf0                                 // 0x0054e1a0: jal 0x642cf0
    a1 = 0;                                                     // 0x0054e1a4: move $a1, $zero
    if (v0 == 0) goto label_0x54e280;                           // 0x0054e1a8: beqz $v0, 0x54e280
    v1 = 1;                                                     // 0x0054e1ac: addiu $v1, $zero, 1
    goto label_0x54e280;                                        // 0x0054e1b0: b 0x54e280
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0054e1b4: sb $v1, 0xa($s0)
label_0x54e1b8:
    a0 = s0;                                                    // 0x0054e1b8: move $a0, $s0
    func_0055eff0();  // 55eff0                                 // 0x0054e1bc: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0054e1c0: sb $v0, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 0xbb2);                             // 0x0054e1c4: lbu $v1, 0xbb2($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0054e1c8: mtc1 $zero, $f12
    v0 = 2;                                                     // 0x0054e1cc: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x54e1e8;                          // 0x0054e1d0: bne $v1, $v0, 0x54e1e8
    v0 = 0xc100 << 16;                                          // 0x0054e1d4: lui $v0, 0xc100
    v0 = 0xc180 << 16;                                          // 0x0054e1d8: lui $v0, 0xc180
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0054e1dc: mtc1 $v0, $f13
    goto label_0x54e1f0;                                        // 0x0054e1e0: b 0x54e1f0
    a0 = s0;                                                    // 0x0054e1e4: move $a0, $s0
label_0x54e1e8:
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0054e1e8: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x0054e1ec: move $a0, $s0
label_0x54e1f0:
    func_005a4ff0();  // 5a4ff0                                 // 0x0054e1f0: jal 0x5a4ff0
    a1 = 0x002496f0;  // gp-0x7a00                              // 0x0054e1f4: addiu $a1, $gp, -0x7a00
    func_0055efb0();  // 55efb0                                 // 0x0054e1f8: jal 0x55efb0
    a0 = s0;                                                    // 0x0054e1fc: move $a0, $s0
    goto label_0x54e284;                                        // 0x0054e200: b 0x54e284
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054e204: ld $ra, 0x10($sp)
label_0x54e208:
    v0 = 0x3f80 << 16;                                          // 0x0054e208: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0054e20c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0054e210: jal 0x55eb00
    a0 = s0;                                                    // 0x0054e214: move $a0, $s0
    if (v0 == 0) goto label_0x54e280;                           // 0x0054e218: beqz $v0, 0x54e280
    /* nop */                                                   // 0x0054e21c: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0054e220: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0054e224: addiu $v1, $v1, 1
    goto label_0x54e280;                                        // 0x0054e228: b 0x54e280
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0054e22c: sb $v1, 0xa($s0)
label_0x54e230:
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0054e230: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x0054e234: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0054e238: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x0054e23c: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0054e240: move $a0, $s0
    v1 = a1 & v1;                                               // 0x0054e244: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0054e248: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0054e24c: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0054e250: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0054e254: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0054e258: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0054e25c: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0054e260: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0054e264: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0054e268: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0054e26c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0054e270: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0054e274: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0054e278: jal 0x55efb0
    a0 = s0;                                                    // 0x0054e27c: move $a0, $s0
label_0x54e280:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054e280: ld $ra, 0x10($sp)
label_0x54e284:
    s0 = *(vec128_t*)(sp);                                      // 0x0054e284: lq $s0, 0($sp)
    return;                                                     // 0x0054e288: jr $ra
    sp = sp + 0x20;                                             // 0x0054e28c: addiu $sp, $sp, 0x20
}