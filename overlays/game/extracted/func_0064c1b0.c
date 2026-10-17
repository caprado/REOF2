void func_0064c1b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0064c1b0: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x0064c1b4: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0064c1b8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0064c1bc: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0064c1c0: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x0064c1c4: move $s0, $a0
    v1 = v1 | 0x17;                                             // 0x0064c1c8: ori $v1, $v1, 0x17
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0064c1cc: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x0064c1d0: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0064c1d4: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x64c1e4;                           // 0x0064c1d8: beqz $v0, 0x64c1e4
    /* nop */                                                   // 0x0064c1dc: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0064c1e0: sb $zero, 0xa($s0)
label_0x64c1e4:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0064c1e4: lbu $a0, 0xa($s0)
    v0 = 3;                                                     // 0x0064c1e8: addiu $v0, $zero, 3
    if (a0 == v0) goto label_0x64c30c;                          // 0x0064c1ec: beq $a0, $v0, 0x64c30c
    v1 = 1;                                                     // 0x0064c1f0: addiu $v1, $zero, 1
    v0 = 2;                                                     // 0x0064c1f4: addiu $v0, $zero, 2
    if (a0 == v0) goto label_0x64c2dc;                          // 0x0064c1f8: beq $a0, $v0, 0x64c2dc
    v0 = 0x3f80 << 16;                                          // 0x0064c1fc: lui $v0, 0x3f80
    v1 = 1;                                                     // 0x0064c200: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x64c28c;                          // 0x0064c204: beq $a0, $v1, 0x64c28c
    v0 = a0 + 1;                                                // 0x0064c208: addiu $v0, $a0, 1
    if (a0 == 0) goto label_0x64c21c;                           // 0x0064c20c: beqz $a0, 0x64c21c
    v0 = 0x21;                                                  // 0x0064c210: addiu $v0, $zero, 0x21
    goto label_0x64c274;                                        // 0x0064c214: b 0x64c274
    a0 = s0;                                                    // 0x0064c218: move $a0, $s0
label_0x64c21c:
    a0 = s0;                                                    // 0x0064c21c: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0064c220: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x0064c224: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x0064c228: sb $v1, 0xd14($s0)
    v0 = 0x3f80 << 16;                                          // 0x0064c22c: lui $v0, 0x3f80
    a0 = s0;                                                    // 0x0064c230: move $a0, $s0
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x0064c234: sw $v0, 0xbc0($s0)
    a1 = 0;                                                     // 0x0064c238: move $a1, $zero
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0064c23c: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0064c240: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0064c244: sw $zero, 0x4ec($s0)
    FPU_F0 = *(float*)((s0) + 0xabc);  // Load float            // 0x0064c248: lwc1 $f0, 0xabc($s0)
    *(float*)((s0) + 0xc44) = FPU_F0;  // Store float           // 0x0064c24c: swc1 $f0, 0xc44($s0)
    FPU_F0 = *(float*)((s0) + 0xac4);  // Load float            // 0x0064c250: lwc1 $f0, 0xac4($s0)
    *(float*)((s0) + 0xc4c) = FPU_F0;  // Store float           // 0x0064c254: swc1 $f0, 0xc4c($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x0064c258: lwc1 $f0, 0x3c($s0)
    *(float*)((s0) + 0xc48) = FPU_F0;  // Store float           // 0x0064c25c: swc1 $f0, 0xc48($s0)
    v0 = *(int32_t*)((s0) + 0xac8);                             // 0x0064c260: lw $v0, 0xac8($s0)
    func_00642cf0();  // 642cf0                                 // 0x0064c264: jal 0x642cf0
    *(uint16_t*)((s0) + 0xc5c) = v0;                            // 0x0064c268: sh $v0, 0xc5c($s0)
    goto label_0x64c32c;                                        // 0x0064c26c: b 0x64c32c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0064c270: ld $ra, 0x10($sp)
label_0x64c274:
    func_00642cf0();  // 642cf0                                 // 0x0064c274: jal 0x642cf0
    a1 = 0;                                                     // 0x0064c278: move $a1, $zero
    if (v0 == 0) goto label_0x64c328;                           // 0x0064c27c: beqz $v0, 0x64c328
    v1 = 1;                                                     // 0x0064c280: addiu $v1, $zero, 1
    goto label_0x64c328;                                        // 0x0064c284: b 0x64c328
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0064c288: sb $v1, 0xa($s0)
label_0x64c28c:
    a0 = s0;                                                    // 0x0064c28c: move $a0, $s0
    func_0055eff0();  // 55eff0                                 // 0x0064c290: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0064c294: sb $v0, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 0xbb2);                             // 0x0064c298: lbu $v1, 0xbb2($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064c29c: mtc1 $zero, $f12
    v0 = 2;                                                     // 0x0064c2a0: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x64c2bc;                          // 0x0064c2a4: bne $v1, $v0, 0x64c2bc
    v0 = 0xc100 << 16;                                          // 0x0064c2a8: lui $v0, 0xc100
    v0 = 0xc180 << 16;                                          // 0x0064c2ac: lui $v0, 0xc180
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064c2b0: mtc1 $v0, $f13
    goto label_0x64c2c4;                                        // 0x0064c2b4: b 0x64c2c4
    a0 = s0;                                                    // 0x0064c2b8: move $a0, $s0
label_0x64c2bc:
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064c2bc: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x0064c2c0: move $a0, $s0
label_0x64c2c4:
    func_005a4bf0();  // 5a4bf0                                 // 0x0064c2c4: jal 0x5a4bf0
    a1 = 0x1016;                                                // 0x0064c2c8: addiu $a1, $zero, 0x1016
    func_0055efb0();  // 55efb0                                 // 0x0064c2cc: jal 0x55efb0
    a0 = s0;                                                    // 0x0064c2d0: move $a0, $s0
    goto label_0x64c328;                                        // 0x0064c2d4: b 0x64c328
    /* nop */                                                   // 0x0064c2d8: nop 
label_0x64c2dc:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0064c2dc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0064c2e0: jal 0x55eb00
    a0 = s0;                                                    // 0x0064c2e4: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x0064c2e8: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x0064c2ec: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0064c2f0: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x64c328;                          // 0x0064c2f4: bne $a0, $v1, 0x64c328
    /* nop */                                                   // 0x0064c2f8: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0064c2fc: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0064c300: addiu $v1, $v1, 1
    goto label_0x64c328;                                        // 0x0064c304: b 0x64c328
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0064c308: sb $v1, 0xa($s0)
label_0x64c30c:
    v0 = 0x4a;                                                  // 0x0064c30c: addiu $v0, $zero, 0x4a
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0064c310: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x0064c314: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0064c318: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0064c31c: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0064c320: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0064c324: sb $zero, 0xb($s0)
label_0x64c328:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0064c328: ld $ra, 0x10($sp)
label_0x64c32c:
    s0 = *(vec128_t*)(sp);                                      // 0x0064c32c: lq $s0, 0($sp)
    return;                                                     // 0x0064c330: jr $ra
    sp = sp + 0x20;                                             // 0x0064c334: addiu $sp, $sp, 0x20
}