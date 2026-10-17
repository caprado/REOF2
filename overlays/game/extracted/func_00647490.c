void func_00647490() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00647490: addiu $sp, $sp, -0x20
    v1 = 1 << 16;                                               // 0x00647494: lui $v1, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00647498: sd $ra, 0x10($sp)
    v0 = 0xff;                                                  // 0x0064749c: addiu $v0, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x006474a0: sq $s0, 0($sp)
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x006474a4: lhu $a1, 0x546($a0)
    s0 = a0;                                                    // 0x006474a8: move $s0, $a0
    a1 = a1 | 0x1f;                                             // 0x006474ac: ori $a1, $a1, 0x1f
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x006474b0: sh $a1, 0x546($a0)
    a1 = *(int32_t*)((a0) + 0xbbc);                             // 0x006474b4: lw $a1, 0xbbc($a0)
    v1 = a1 | v1;                                               // 0x006474b8: or $v1, $a1, $v1
    *(uint32_t*)((a0) + 0xbbc) = v1;                            // 0x006474bc: sw $v1, 0xbbc($a0)
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x006474c0: sb $v0, 0x32($a0)
    func_0063b190();  // 63b190                                 // 0x006474c4: jal 0x63b190
    *(uint8_t*)((a0) + 0x54f) = 0;                              // 0x006474c8: sb $zero, 0x54f($a0)
    if (v0 == 0) goto label_0x6474d8;                           // 0x006474cc: beqz $v0, 0x6474d8
    /* nop */                                                   // 0x006474d0: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006474d4: sb $zero, 0xa($s0)
label_0x6474d8:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x006474d8: lbu $a0, 0xa($s0)
    v1 = 2;                                                     // 0x006474dc: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x6475c4;                          // 0x006474e0: beq $a0, $v1, 0x6475c4
    v1 = 1;                                                     // 0x006474e4: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x64756c;                          // 0x006474e8: beq $a0, $v1, 0x64756c
    /* nop */                                                   // 0x006474ec: nop 
    if (a0 == 0) goto label_0x647500;                           // 0x006474f0: beqz $a0, 0x647500
    /* nop */                                                   // 0x006474f4: nop 
    goto label_0x64763c;                                        // 0x006474f8: b 0x64763c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006474fc: ld $ra, 0x10($sp)
label_0x647500:
    func_006332c0();  // 6332c0                                 // 0x00647500: jal 0x6332c0
    a0 = s0;                                                    // 0x00647504: move $a0, $s0
    v1 = 0x1a;                                                  // 0x00647508: addiu $v1, $zero, 0x1a
    v0 = 1;                                                     // 0x0064750c: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x00647510: sb $v1, 0x54b($s0)
    a0 = s0;                                                    // 0x00647514: move $a0, $s0
    *(uint8_t*)((s0) + 0xd14) = v0;                             // 0x00647518: sb $v0, 0xd14($s0)
    FPU_F2 = *(float*)((s0) + 0xabc);  // Load float            // 0x0064751c: lwc1 $f2, 0xabc($s0)
    FPU_F1 = *(float*)((s0) + 0xac0);  // Load float            // 0x00647520: lwc1 $f1, 0xac0($s0)
    FPU_F0 = *(float*)((s0) + 0xac4);  // Load float            // 0x00647524: lwc1 $f0, 0xac4($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x00647528: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x0064752c: swc1 $f1, 0x3c($s0)
    func_0063b140();  // 63b140                                 // 0x00647530: jal 0x63b140
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x00647534: swc1 $f0, 0x40($s0)
    at = 0x31 << 16;                                            // 0x00647538: lui $at, 0x31
    a2 = 0xf;                                                   // 0x0064753c: addiu $a2, $zero, 0xf
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x00647540: lbu $v1, 0x37ac($at)
    v0 = 0x1e;                                                  // 0x00647544: addiu $v0, $zero, 0x1e
    a0 = s0;                                                    // 0x00647548: move $a0, $s0
    a1 = 0;                                                     // 0x0064754c: move $a1, $zero
    func_00639430();  // 639430                                 // 0x00647550: jal 0x639430
    if (v1 == 0) a2 = v0;                                       // 0x00647554: movz $a2, $v0, $v1
    v0 = 0x3f80 << 16;                                          // 0x00647558: lui $v0, 0x3f80
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x0064755c: sw $v0, 0xbc0($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00647560: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x00647564: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00647568: sb $v0, 0xa($s0)
label_0x64756c:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0064756c: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x00647570: move $a0, $s0
    v0 = v0 + 1;                                                // 0x00647574: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x00647578: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0064757c: sb $v0, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00647580: lbu $v1, 9($s0)
    v0 = 0x45;                                                  // 0x00647584: addiu $v0, $zero, 0x45
    if (v1 != v0) goto label_0x647594;                          // 0x00647588: bne $v1, $v0, 0x647594
    v0 = 0x205e;                                                // 0x0064758c: addiu $v0, $zero, 0x205e
    v0 = 0x205d;                                                // 0x00647590: addiu $v0, $zero, 0x205d
label_0x647594:
    a1 = (int64_t)v0 << 0x30;                                   // 0x00647594: dsll32 $a1, $v0, 0x10
    a0 = s0;                                                    // 0x00647598: move $a0, $s0
    v0 = 0x40c0 << 16;                                          // 0x0064759c: lui $v0, 0x40c0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006475a0: mtc1 $v0, $f13
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006475a4: mtc1 $zero, $f12
    func_005a4bf0();  // 5a4bf0                                 // 0x006475a8: jal 0x5a4bf0
    a1 = (int64_t)a1 >> 0x30;                                   // 0x006475ac: dsra32 $a1, $a1, 0x10
    func_0055efb0();  // 55efb0                                 // 0x006475b0: jal 0x55efb0
    a0 = s0;                                                    // 0x006475b4: move $a0, $s0
    FPU_F0 = *(float*)((s0) + 0xacc);  // Load float            // 0x006475b8: lwc1 $f0, 0xacc($s0)
    goto label_0x647638;                                        // 0x006475bc: b 0x647638
    *(float*)((s0) + 0xc58) = FPU_F0;  // Store float           // 0x006475c0: swc1 $f0, 0xc58($s0)
label_0x6475c4:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x006475c4: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x006475c8: jal 0x55eb00
    a0 = s0;                                                    // 0x006475cc: move $a0, $s0
    func_00191e50();  // 191e50                                 // 0x006475d0: jal 0x191e50
    FPU_F12 = *(float*)((s0) + 0x4e8);  // Load float           // 0x006475d4: lwc1 $f12, 0x4e8($s0)
    FPU_F2 = *(float*)((s0) + 0xc58);  // Load float            // 0x006475d8: lwc1 $f2, 0xc58($s0)
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x006475dc: mtc1 $zero, $f1
    /* nop */                                                   // 0x006475e0: nop 
    FPU_F0 = FPU_F2 - FPU_F0;                                   // 0x006475e4: sub.s $f0, $f2, $f0
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x006475e8: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x647638;                         // 0x006475ec: bc1f 0x647638
    *(float*)((s0) + 0xc58) = FPU_F0;  // Store float           // 0x006475f0: swc1 $f0, 0xc58($s0)
    at = 0x31 << 16;                                            // 0x006475f4: lui $at, 0x31
    a2 = 0x1e;                                                  // 0x006475f8: addiu $a2, $zero, 0x1e
    a3 = g_003137ac;  // Global at 0x003137ac                   // 0x006475fc: lbu $a3, 0x37ac($at)
    a1 = 0x3c;                                                  // 0x00647600: addiu $a1, $zero, 0x3c
    v1 = 1;                                                     // 0x00647604: addiu $v1, $zero, 1
    v0 = 0x34;                                                  // 0x00647608: addiu $v0, $zero, 0x34
    a0 = s0;                                                    // 0x0064760c: move $a0, $s0
    if (a3 == 0) a2 = a1;                                       // 0x00647610: movz $a2, $a1, $a3
    *(uint8_t*)((s0) + 0x32) = a2;                              // 0x00647614: sb $a2, 0x32($s0)
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00647618: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0064761c: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00647620: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00647624: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00647628: sb $zero, 0xb($s0)
    a0 = s0;                                                    // 0x0064762c: move $a0, $s0
    func_0065d140();  // 65d140                                 // 0x00647630: jal 0x65d140
    a1 = 1;                                                     // 0x00647634: addiu $a1, $zero, 1
label_0x647638:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00647638: ld $ra, 0x10($sp)
label_0x64763c:
    s0 = *(vec128_t*)(sp);                                      // 0x0064763c: lq $s0, 0($sp)
    return;                                                     // 0x00647640: jr $ra
    sp = sp + 0x20;                                             // 0x00647644: addiu $sp, $sp, 0x20
}