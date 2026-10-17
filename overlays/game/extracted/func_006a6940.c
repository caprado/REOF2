void func_006a6940() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006a6940: addiu $sp, $sp, -0x20
    v1 = 3;                                                     // 0x006a6944: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a6948: sd $ra, 0x10($sp)
    a1 = 1;                                                     // 0x006a694c: addiu $a1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x006a6950: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0xbbb) = v1;                             // 0x006a6954: sb $v1, 0xbbb($a0)
    *(uint8_t*)((a0) + 0xbbd) = a1;                             // 0x006a6958: sb $a1, 0xbbd($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006a695c: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x6a69dc;                          // 0x006a6960: beq $v1, $a1, 0x6a69dc
    s0 = a0;                                                    // 0x006a6964: move $s0, $a0
    if (v1 == 0) goto label_0x6a6978;                           // 0x006a6968: beqz $v1, 0x6a6978
    /* nop */                                                   // 0x006a696c: nop 
    goto label_0x6a6aa8;                                        // 0x006a6970: b 0x6a6aa8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a6974: ld $ra, 0x10($sp)
label_0x6a6978:
    v0 = v1 + 1;                                                // 0x006a6978: addiu $v0, $v1, 1
    a1 = 5;                                                     // 0x006a697c: addiu $a1, $zero, 5
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a6980: mtc1 $zero, $f12
    func_006aa920();  // 6aa920                                 // 0x006a6984: jal 0x6aa920
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a6988: sb $v0, 0xa($s0)
    at = 0x73 << 16;                                            // 0x006a698c: lui $at, 0x73
    v1 = g_00735058;  // Global at 0x00735058                   // 0x006a6990: lw $v1, 0x5058($at)
    v1 = *(int32_t*)((v1) + 4);                                 // 0x006a6994: lw $v1, 4($v1)
    FPU_F3 = *(float*)(v1);  // Load float                      // 0x006a6998: lwc1 $f3, 0($v1)
    FPU_F2 = *(float*)((v1) + 4);  // Load float                // 0x006a699c: lwc1 $f2, 4($v1)
    FPU_F1 = *(float*)((v1) + 8);  // Load float                // 0x006a69a0: lwc1 $f1, 8($v1)
    FPU_F0 = *(float*)((v1) + 0xc);  // Load float              // 0x006a69a4: lwc1 $f0, 0xc($v1)
    *(float*)((s0) + 0xc8c) = FPU_F3;  // Store float           // 0x006a69a8: swc1 $f3, 0xc8c($s0)
    *(float*)((s0) + 0xc90) = FPU_F2;  // Store float           // 0x006a69ac: swc1 $f2, 0xc90($s0)
    *(float*)((s0) + 0xc94) = FPU_F1;  // Store float           // 0x006a69b0: swc1 $f1, 0xc94($s0)
    *(float*)((s0) + 0xc98) = FPU_F0;  // Store float           // 0x006a69b4: swc1 $f0, 0xc98($s0)
    FPU_F3 = *(float*)((s0) + 0xc8c);  // Load float            // 0x006a69b8: lwc1 $f3, 0xc8c($s0)
    FPU_F2 = *(float*)((s0) + 0xc90);  // Load float            // 0x006a69bc: lwc1 $f2, 0xc90($s0)
    FPU_F1 = *(float*)((s0) + 0xc94);  // Load float            // 0x006a69c0: lwc1 $f1, 0xc94($s0)
    FPU_F0 = *(float*)((s0) + 0xc98);  // Load float            // 0x006a69c4: lwc1 $f0, 0xc98($s0)
    *(float*)((s0) + 0x1ac) = FPU_F3;  // Store float           // 0x006a69c8: swc1 $f3, 0x1ac($s0)
    *(float*)((s0) + 0x1b0) = FPU_F2;  // Store float           // 0x006a69cc: swc1 $f2, 0x1b0($s0)
    *(float*)((s0) + 0x1b4) = FPU_F1;  // Store float           // 0x006a69d0: swc1 $f1, 0x1b4($s0)
    goto label_0x6a6aa4;                                        // 0x006a69d4: b 0x6a6aa4
    *(float*)((s0) + 0x1b8) = FPU_F0;  // Store float           // 0x006a69d8: swc1 $f0, 0x1b8($s0)
label_0x6a69dc:
    v0 = 0x3f80 << 16;                                          // 0x006a69dc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a69e0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a69e4: jal 0x55eb00
    /* nop */                                                   // 0x006a69e8: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x006a69ec: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006a69f0: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6a6a5c;                           // 0x006a69f4: blez $v1, 0x6a6a5c
    at = 0x73 << 16;                                            // 0x006a69f8: lui $at, 0x73
    v1 = 1;                                                     // 0x006a69fc: addiu $v1, $zero, 1
    a0 = s0;                                                    // 0x006a6a00: move $a0, $s0
    *(uint8_t*)((s0) + 0xbbb) = v1;                             // 0x006a6a04: sb $v1, 0xbbb($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a6a08: mtc1 $zero, $f12
    *(uint8_t*)((s0) + 0xc9e) = v1;                             // 0x006a6a0c: sb $v1, 0xc9e($s0)
    a1 = 0;                                                     // 0x006a6a10: move $a1, $zero
    v0 = *(uint8_t*)((s0) + 8);                                 // 0x006a6a14: lbu $v0, 8($s0)
    *(uint8_t*)((s0) + 0xbfc) = v0;                             // 0x006a6a18: sb $v0, 0xbfc($s0)
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x006a6a1c: lbu $v0, 9($s0)
    *(uint8_t*)((s0) + 0xbfd) = v0;                             // 0x006a6a20: sb $v0, 0xbfd($s0)
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006a6a24: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006a6a28: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006a6a2c: sb $zero, 0xa($s0)
    func_006aa920();  // 6aa920                                 // 0x006a6a30: jal 0x6aa920
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006a6a34: sb $zero, 0xb($s0)
    func_0055efb0();  // 55efb0                                 // 0x006a6a38: jal 0x55efb0
    a0 = s0;                                                    // 0x006a6a3c: move $a0, $s0
    a2 = *(int8_t*)((s0) + 0xbbb);                              // 0x006a6a40: lb $a2, 0xbbb($s0)
    a0 = s0 + 0xd30;                                            // 0x006a6a44: addiu $a0, $s0, 0xd30
    func_0057c820();  // 57c820                                 // 0x006a6a48: jal 0x57c820
    a1 = s0 + 0xd18;                                            // 0x006a6a4c: addiu $a1, $s0, 0xd18
    v1 = 7;                                                     // 0x006a6a50: addiu $v1, $zero, 7
    goto label_0x6a6aa4;                                        // 0x006a6a54: b 0x6a6aa4
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x006a6a58: sb $v1, 0xc54($s0)
label_0x6a6a5c:
    v1 = g_00735058;  // Global at 0x00735058                   // 0x006a6a5c: lw $v1, 0x5058($at)
    v1 = *(int32_t*)((v1) + 4);                                 // 0x006a6a60: lw $v1, 4($v1)
    FPU_F3 = *(float*)(v1);  // Load float                      // 0x006a6a64: lwc1 $f3, 0($v1)
    FPU_F2 = *(float*)((v1) + 4);  // Load float                // 0x006a6a68: lwc1 $f2, 4($v1)
    FPU_F1 = *(float*)((v1) + 8);  // Load float                // 0x006a6a6c: lwc1 $f1, 8($v1)
    FPU_F0 = *(float*)((v1) + 0xc);  // Load float              // 0x006a6a70: lwc1 $f0, 0xc($v1)
    *(float*)((s0) + 0xc8c) = FPU_F3;  // Store float           // 0x006a6a74: swc1 $f3, 0xc8c($s0)
    *(float*)((s0) + 0xc90) = FPU_F2;  // Store float           // 0x006a6a78: swc1 $f2, 0xc90($s0)
    *(float*)((s0) + 0xc94) = FPU_F1;  // Store float           // 0x006a6a7c: swc1 $f1, 0xc94($s0)
    *(float*)((s0) + 0xc98) = FPU_F0;  // Store float           // 0x006a6a80: swc1 $f0, 0xc98($s0)
    FPU_F3 = *(float*)((s0) + 0xc8c);  // Load float            // 0x006a6a84: lwc1 $f3, 0xc8c($s0)
    FPU_F2 = *(float*)((s0) + 0xc90);  // Load float            // 0x006a6a88: lwc1 $f2, 0xc90($s0)
    FPU_F1 = *(float*)((s0) + 0xc94);  // Load float            // 0x006a6a8c: lwc1 $f1, 0xc94($s0)
    FPU_F0 = *(float*)((s0) + 0xc98);  // Load float            // 0x006a6a90: lwc1 $f0, 0xc98($s0)
    *(float*)((s0) + 0x1ac) = FPU_F3;  // Store float           // 0x006a6a94: swc1 $f3, 0x1ac($s0)
    *(float*)((s0) + 0x1b0) = FPU_F2;  // Store float           // 0x006a6a98: swc1 $f2, 0x1b0($s0)
    *(float*)((s0) + 0x1b4) = FPU_F1;  // Store float           // 0x006a6a9c: swc1 $f1, 0x1b4($s0)
    *(float*)((s0) + 0x1b8) = FPU_F0;  // Store float           // 0x006a6aa0: swc1 $f0, 0x1b8($s0)
label_0x6a6aa4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a6aa4: ld $ra, 0x10($sp)
label_0x6a6aa8:
    s0 = *(vec128_t*)(sp);                                      // 0x006a6aa8: lq $s0, 0($sp)
    return;                                                     // 0x006a6aac: jr $ra
    sp = sp + 0x20;                                             // 0x006a6ab0: addiu $sp, $sp, 0x20
}