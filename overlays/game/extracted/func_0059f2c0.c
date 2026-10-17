void func_0059f2c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0059f2c0: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x0059f2c4: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0059f2c8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059f2cc: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0059f2d0: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x0059f2d4: move $s0, $a0
    v1 = v1 | 0x1f;                                             // 0x0059f2d8: ori $v1, $v1, 0x1f
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0059f2dc: sh $v1, 0x546($a0)
    v1 = *(int32_t*)((a0) + 0xbb8);                             // 0x0059f2e0: lw $v1, 0xbb8($a0)
    v1 = v1 | 0x2000;                                           // 0x0059f2e4: ori $v1, $v1, 0x2000
    *(uint32_t*)((a0) + 0xbb8) = v1;                            // 0x0059f2e8: sw $v1, 0xbb8($a0)
    v1 = *(int32_t*)((a0) + 0xbbc);                             // 0x0059f2ec: lw $v1, 0xbbc($a0)
    v1 = v1 | 0x40;                                             // 0x0059f2f0: ori $v1, $v1, 0x40
    *(uint32_t*)((a0) + 0xbbc) = v1;                            // 0x0059f2f4: sw $v1, 0xbbc($a0)
    func_0063b190();  // 63b190                                 // 0x0059f2f8: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0059f2fc: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x59f30c;                           // 0x0059f300: beqz $v0, 0x59f30c
    /* nop */                                                   // 0x0059f304: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0059f308: sb $zero, 0xa($s0)
label_0x59f30c:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0059f30c: lbu $v1, 0xa($s0)
    v0 = 0xff;                                                  // 0x0059f310: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x59f400;                          // 0x0059f314: beq $v1, $v0, 0x59f400
    a0 = s0;                                                    // 0x0059f318: move $a0, $s0
    v0 = 3;                                                     // 0x0059f31c: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x59f3d4;                          // 0x0059f320: beq $v1, $v0, 0x59f3d4
    v0 = 0x3f80 << 16;                                          // 0x0059f324: lui $v0, 0x3f80
    v0 = 2;                                                     // 0x0059f328: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x59f388;                          // 0x0059f32c: beq $v1, $v0, 0x59f388
    v0 = 1;                                                     // 0x0059f330: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x59f358;                          // 0x0059f334: beq $v1, $v0, 0x59f358
    /* nop */                                                   // 0x0059f338: nop 
    if (v1 == 0) goto label_0x59f34c;                           // 0x0059f33c: beqz $v1, 0x59f34c
    v0 = v1 + 1;                                                // 0x0059f340: addiu $v0, $v1, 1
    goto label_0x59f3fc;                                        // 0x0059f344: b 0x59f3fc
    /* nop */                                                   // 0x0059f348: nop 
label_0x59f34c:
    a0 = s0;                                                    // 0x0059f34c: move $a0, $s0
    func_001b8430();  // 1b8430                                 // 0x0059f350: jal 0x1b8430
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0059f354: sb $v0, 0xa($s0)
label_0x59f358:
    a1 = *(uint8_t*)((s0) + 0xa);                               // 0x0059f358: lbu $a1, 0xa($s0)
    v1 = 0x90;                                                  // 0x0059f35c: addiu $v1, $zero, 0x90
    v0 = 1;                                                     // 0x0059f360: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0059f364: move $a0, $s0
    a1 = a1 + 1;                                                // 0x0059f368: addiu $a1, $a1, 1
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x0059f36c: sb $a1, 0xa($s0)
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x0059f370: sb $v1, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x0059f374: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v0;                             // 0x0059f378: sb $v0, 0xd14($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0059f37c: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0059f380: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0059f384: sw $zero, 0x4ec($s0)
label_0x59f388:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0059f388: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0059f38c: move $a0, $s0
    v0 = v0 + 1;                                                // 0x0059f390: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x0059f394: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0059f398: sb $v0, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x0059f39c: lui $v0, 0x4120
    a1 = 0x72 << 16;                                            // 0x0059f3a0: lui $a1, 0x72
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0059f3a4: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0059f3a8: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0059f3ac: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x0059f3b0: jal 0x5a4ff0
    a1 = 0x0071e000;  // a1 + -0x2000                           // 0x0059f3b4: addiu $a1, $a1, -0x2000
    a0 = *(int16_t*)((s0) + 0x544);                             // 0x0059f3b8: lh $a0, 0x544($s0)
    v1 = 0x3f80 << 16;                                          // 0x0059f3bc: lui $v1, 0x3f80
    a0 = a0 | 1;                                                // 0x0059f3c0: ori $a0, $a0, 1
    *(uint16_t*)((s0) + 0x544) = a0;                            // 0x0059f3c4: sh $a0, 0x544($s0)
    *(uint32_t*)((s0) + 0xba8) = v1;                            // 0x0059f3c8: sw $v1, 0xba8($s0)
    goto label_0x59f408;                                        // 0x0059f3cc: b 0x59f408
    *(uint32_t*)((s0) + 0xbac) = 0;                             // 0x0059f3d0: sw $zero, 0xbac($s0)
label_0x59f3d4:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0059f3d4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0059f3d8: jal 0x55eb00
    a0 = s0;                                                    // 0x0059f3dc: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x0059f3e0: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x0059f3e4: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0059f3e8: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x59f408;                          // 0x0059f3ec: bne $a0, $v1, 0x59f408
    v1 = 0xff;                                                  // 0x0059f3f0: addiu $v1, $zero, 0xff
    goto label_0x59f408;                                        // 0x0059f3f4: b 0x59f408
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0059f3f8: sb $v1, 0xa($s0)
label_0x59f3fc:
    a0 = s0;                                                    // 0x0059f3fc: move $a0, $s0
label_0x59f400:
    func_0063c500();  // 63c500                                 // 0x0059f400: jal 0x63c500
    a1 = 0;                                                     // 0x0059f404: move $a1, $zero
label_0x59f408:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0059f408: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059f40c: lq $s0, 0($sp)
    return;                                                     // 0x0059f410: jr $ra
    sp = sp + 0x20;                                             // 0x0059f414: addiu $sp, $sp, 0x20
}