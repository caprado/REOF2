void func_00677190() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x00677190: lbu $v1, 0xa($a0)
    v0 = 0x00249d80;  // gp-0x7370                              // 0x00677194: addiu $v0, $gp, -0x7370
    v1 = v1 << 2;                                               // 0x00677198: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0067719c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006771a0: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006771a4: jr $v0
    /* nop */                                                   // 0x006771a8: nop 
    /* nop */                                                   // 0x006771ac: nop 
    sp = sp + -0x70;                                            // 0x006771b0: addiu $sp, $sp, -0x70
    v0 = 0x41a0 << 16;                                          // 0x006771b4: lui $v0, 0x41a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006771b8: sd $ra, 0x10($sp)
    FPU_F6 = v0;  // move to FPU (bit copy)                     // 0x006771bc: mtc1 $v0, $f6
    *(vec128_t*)(sp) = s0;                                      // 0x006771c0: sq $s0, 0($sp)
    a1 = sp + 0x30;                                             // 0x006771c4: addiu $a1, $sp, 0x30
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x006771c8: lbu $a2, 0xa($a0)
    v1 = sp + 0x20;                                             // 0x006771cc: addiu $v1, $sp, 0x20
    s0 = a0;                                                    // 0x006771d0: move $s0, $a0
    v0 = a2 + 1;                                                // 0x006771d4: addiu $v0, $a2, 1
    *(uint8_t*)((a0) + 0xa) = v0;                               // 0x006771d8: sb $v0, 0xa($a0)
    FPU_F2 = *(float*)((a0) + 0x38);  // Load float             // 0x006771dc: lwc1 $f2, 0x38($a0)
    FPU_F1 = *(float*)((a0) + 0x3c);  // Load float             // 0x006771e0: lwc1 $f1, 0x3c($a0)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006771e4: lwc1 $f0, 0x40($a0)
    *(float*)(a1) = FPU_F2;  // Store float                     // 0x006771e8: swc1 $f2, 0($a1)
    *(float*)((a1) + 4) = FPU_F1;  // Store float               // 0x006771ec: swc1 $f1, 4($a1)
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x006771f0: swc1 $f0, 8($a1)
    FPU_F2 = *(float*)((a0) + 0xd84);  // Load float            // 0x006771f4: lwc1 $f2, 0xd84($a0)
    FPU_F1 = *(float*)((a0) + 0xd88);  // Load float            // 0x006771f8: lwc1 $f1, 0xd88($a0)
    FPU_F0 = *(float*)((a0) + 0xd8c);  // Load float            // 0x006771fc: lwc1 $f0, 0xd8c($a0)
    *(float*)(v1) = FPU_F2;  // Store float                     // 0x00677200: swc1 $f2, 0($v1)
    *(float*)((v1) + 4) = FPU_F1;  // Store float               // 0x00677204: swc1 $f1, 4($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x00677208: swc1 $f0, 8($v1)
    FPU_F5 = *(float*)((sp) + 0x34);  // Load float             // 0x0067720c: lwc1 $f5, 0x34($sp)
    FPU_F4 = *(float*)((sp) + 0x24);  // Load float             // 0x00677210: lwc1 $f4, 0x24($sp)
    FPU_F3 = *(float*)((sp) + 0x20);  // Load float             // 0x00677214: lwc1 $f3, 0x20($sp)
    FPU_F2 = *(float*)((sp) + 0x30);  // Load float             // 0x00677218: lwc1 $f2, 0x30($sp)
    FPU_F1 = *(float*)((sp) + 0x28);  // Load float             // 0x0067721c: lwc1 $f1, 0x28($sp)
    FPU_F0 = *(float*)((sp) + 0x38);  // Load float             // 0x00677220: lwc1 $f0, 0x38($sp)
    FPU_F5 = FPU_F5 + FPU_F6;                                   // 0x00677224: add.s $f5, $f5, $f6
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x00677228: sub.s $f2, $f3, $f2
    FPU_F4 = FPU_F4 + FPU_F6;                                   // 0x0067722c: add.s $f4, $f4, $f6
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00677230: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x00677234: mula.s $f2, $f2
    *(float*)((sp) + 0x34) = FPU_F5;  // Store float            // 0x00677238: swc1 $f5, 0x34($sp)
    *(float*)((sp) + 0x24) = FPU_F4;  // Store float            // 0x0067723c: swc1 $f4, 0x24($sp)
    func_003449c0();  // 3449c0                                 // 0x00677240: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x00677244: madd.s $f12, $f0, $f0
    v0 = 0x41a0 << 16;                                          // 0x00677248: lui $v0, 0x41a0
    a0 = sp + 0x30;                                             // 0x0067724c: addiu $a0, $sp, 0x30
    *(float*)((sp) + 0x48) = FPU_F0;  // Store float            // 0x00677250: swc1 $f0, 0x48($sp)
    *(uint32_t*)((sp) + 0x44) = v0;                             // 0x00677254: sw $v0, 0x44($sp)
    a1 = sp + 0x20;                                             // 0x00677258: addiu $a1, $sp, 0x20
    func_00349ed0();  // 349ed0                                 // 0x0067725c: jal 0x349ed0
    *(uint32_t*)((sp) + 0x40) = 0;                              // 0x00677260: sw $zero, 0x40($sp)
    a2 = (int64_t)v0 << 0x30;                                   // 0x00677264: dsll32 $a2, $v0, 0x10
    a0 = s0;                                                    // 0x00677268: move $a0, $s0
    a2 = (int64_t)a2 >> 0x30;                                   // 0x0067726c: dsra32 $a2, $a2, 0x10
    a1 = sp + 0x40;                                             // 0x00677270: addiu $a1, $sp, 0x40
    a3 = sp + 0x60;                                             // 0x00677274: addiu $a3, $sp, 0x60
    func_005f3210();  // 5f3210                                 // 0x00677278: jal 0x5f3210
    t0 = sp + 0x50;                                             // 0x0067727c: addiu $t0, $sp, 0x50
    v1 = 1;                                                     // 0x00677280: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x6772b4;                          // 0x00677284: beq $v0, $v1, 0x6772b4
    /* nop */                                                   // 0x00677288: nop 
    v0 = 0x20 << 16;                                            // 0x0067728c: lui $v0, 0x20
    a0 = sp + 0x30;                                             // 0x00677290: addiu $a0, $sp, 0x30
    a1 = sp + 0x20;                                             // 0x00677294: addiu $a1, $sp, 0x20
    a3 = 0;                                                     // 0x00677298: move $a3, $zero
    a2 = 0x0020ffff;  // v0 | 0xffff                            // 0x0067729c: ori $a2, $v0, 0xffff
    func_00549a00();  // 549a00                                 // 0x006772a0: jal 0x549a00
    t0 = sp + 0x6c;                                             // 0x006772a4: addiu $t0, $sp, 0x6c
    v1 = 1;                                                     // 0x006772a8: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x6772d0;                          // 0x006772ac: beq $v0, $v1, 0x6772d0
    /* nop */                                                   // 0x006772b0: nop 
label_0x6772b4:
    FPU_F2 = *(float*)((s0) + 0xd84);  // Load float            // 0x006772b4: lwc1 $f2, 0xd84($s0)
    FPU_F1 = *(float*)((s0) + 0xd88);  // Load float            // 0x006772b8: lwc1 $f1, 0xd88($s0)
    FPU_F0 = *(float*)((s0) + 0xd8c);  // Load float            // 0x006772bc: lwc1 $f0, 0xd8c($s0)
    *(float*)((s0) + 0xc60) = FPU_F2;  // Store float           // 0x006772c0: swc1 $f2, 0xc60($s0)
    *(float*)((s0) + 0xc64) = FPU_F1;  // Store float           // 0x006772c4: swc1 $f1, 0xc64($s0)
    goto label_0x6772ec;                                        // 0x006772c8: b 0x6772ec
    *(float*)((s0) + 0xc68) = FPU_F0;  // Store float           // 0x006772cc: swc1 $f0, 0xc68($s0)
label_0x6772d0:
    v0 = *(uint8_t*)((s0) + 0xcb7);                             // 0x006772d0: lbu $v0, 0xcb7($s0)
    a0 = s0 + 0xc60;                                            // 0x006772d4: addiu $a0, $s0, 0xc60
    a1 = s0 + 0xd84;                                            // 0x006772d8: addiu $a1, $s0, 0xd84
    a2 = s0 + 0x38;                                             // 0x006772dc: addiu $a2, $s0, 0x38
    func_00610b10();  // 610b10                                 // 0x006772e0: jal 0x610b10
    *(uint8_t*)((s0) + 0xcb6) = v0;                             // 0x006772e4: sb $v0, 0xcb6($s0)
    *(uint8_t*)((s0) + 0xcb7) = v0;                             // 0x006772e8: sb $v0, 0xcb7($s0)
label_0x6772ec:
    a0 = s0;                                                    // 0x006772ec: move $a0, $s0
    a1 = 3;                                                     // 0x006772f0: addiu $a1, $zero, 3
    func_00686670();  // 686670                                 // 0x006772f4: jal 0x686670
    a2 = 0;                                                     // 0x006772f8: move $a2, $zero
    func_0055efb0();  // 55efb0                                 // 0x006772fc: jal 0x55efb0
    a0 = s0;                                                    // 0x00677300: move $a0, $s0
    v1 = 1;                                                     // 0x00677304: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xc55) = v1;                             // 0x00677308: sb $v1, 0xc55($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067730c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00677310: lq $s0, 0($sp)
    return;                                                     // 0x00677314: jr $ra
    sp = sp + 0x70;                                             // 0x00677318: addiu $sp, $sp, 0x70
}