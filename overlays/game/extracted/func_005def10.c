void func_005def10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x005def10: addiu $sp, $sp, -0xa0
    v1 = 0xc;                                                   // 0x005def14: addiu $v1, $zero, 0xc
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005def18: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x005def1c: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005def20: sq $s1, 0x20($sp)
    s1 = a0;                                                    // 0x005def24: move $s1, $a0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005def28: sq $s0, 0x10($sp)
    a0 = sp + 0x50;                                             // 0x005def2c: addiu $a0, $sp, 0x50
    if (a0 == 0) goto label_0x5def54;                           // 0x005def30: beqz $a0, 0x5def54
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005def34: swc1 $f20, 0($sp)
label_0x5def38:
    *(uint8_t*)(a0) = 0;                                        // 0x005def38: sb $zero, 0($a0)
    v1 = v1 + -1;                                               // 0x005def3c: addiu $v1, $v1, -1
    a0 = a0 + 1;                                                // 0x005def40: addiu $a0, $a0, 1
    /* nop */                                                   // 0x005def44: nop 
    /* nop */                                                   // 0x005def48: nop 
    if (v1 != 0) goto label_0x5def38;                           // 0x005def4c: bnez $v1, 0x5def38
    /* nop */                                                   // 0x005def50: nop 
label_0x5def54:
    at = 0x31 << 16;                                            // 0x005def54: lui $at, 0x31
    v1 = 0xf;                                                   // 0x005def58: addiu $v1, $zero, 0xf
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x005def5c: lhu $a0, 0x37ba($at)
    if (a0 == v1) goto label_0x5df20c;                          // 0x005def60: beq $a0, $v1, 0x5df20c
    /* nop */                                                   // 0x005def64: nop 
    a0 = *(uint8_t*)((s1) + 0xbbd);                             // 0x005def68: lbu $a0, 0xbbd($s1)
    v1 = 1;                                                     // 0x005def6c: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x5def8c;                          // 0x005def70: bne $a0, $v1, 0x5def8c
    a0 = s1 + 0x38;                                             // 0x005def74: addiu $a0, $s1, 0x38
    a0 = *(uint8_t*)((s1) + 8);                                 // 0x005def78: lbu $a0, 8($s1)
    v1 = 2;                                                     // 0x005def7c: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x5df20c;                          // 0x005def80: bne $a0, $v1, 0x5df20c
    /* nop */                                                   // 0x005def84: nop 
    a0 = s1 + 0x38;                                             // 0x005def88: addiu $a0, $s1, 0x38
label_0x5def8c:
    a1 = sp + 0x9e;                                             // 0x005def8c: addiu $a1, $sp, 0x9e
    func_005f2b60();  // 5f2b60                                 // 0x005def90: jal 0x5f2b60
    a2 = 1;                                                     // 0x005def94: addiu $a2, $zero, 1
    v1 = *(uint8_t*)((sp) + 0x9e);                              // 0x005def98: lbu $v1, 0x9e($sp)
    v0 = 1;                                                     // 0x005def9c: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5defac;                          // 0x005defa0: bne $v1, $v0, 0x5defac
    /* nop */                                                   // 0x005defa4: nop 
    *(uint8_t*)((s1) + 0x174) = v1;                             // 0x005defa8: sb $v1, 0x174($s1)
label_0x5defac:
    FPU_F3 = *(float*)((s1) + 0xc98);  // Load float            // 0x005defac: lwc1 $f3, 0xc98($s1)
    v0 = 0x4120 << 16;                                          // 0x005defb0: lui $v0, 0x4120
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005defb4: mtc1 $v0, $f2
    s0 = *(uint8_t*)((s1) + 0x174);                             // 0x005defb8: lbu $s0, 0x174($s1)
    FPU_F20 = *(float*)((s1) + 0x170);  // Load float           // 0x005defbc: lwc1 $f20, 0x170($s1)
    a0 = sp + 0x50;                                             // 0x005defc0: addiu $a0, $sp, 0x50
    v0 = 0x4780 << 16;                                          // 0x005defc4: lui $v0, 0x4780
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005defc8: mtc1 $v0, $f0
    FPU_F1 = *(float*)((gp) + -0x7e64);  // Load float          // 0x005defcc: lwc1 $f1, -0x7e64($gp)
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x005defd0: sub.s $f2, $f3, $f2
    *(float*)((sp) + 0x58) = FPU_F2;  // Store float            // 0x005defd4: swc1 $f2, 0x58($sp)
    v0 = *(uint16_t*)((s1) + 0x92);                             // 0x005defd8: lhu $v0, 0x92($s1)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005defdc: mtc1 $v0, $f2
    /* nop */                                                   // 0x005defe0: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005defe4: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005defe8: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005defec: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005deff0: nop 
    /* nop */                                                   // 0x005deff4: nop 
    func_00191970();  // 191970                                 // 0x005deff8: jal 0x191970
    /* nop */                                                   // 0x005deffc: nop 
    a0 = sp + 0x60;                                             // 0x005df000: addiu $a0, $sp, 0x60
    a1 = sp + 0x50;                                             // 0x005df004: addiu $a1, $sp, 0x50
    func_003434f0();  // 3434f0                                 // 0x005df008: jal 0x3434f0
    a2 = s1 + 0x44;                                             // 0x005df00c: addiu $a2, $s1, 0x44
    a0 = sp + 0x60;                                             // 0x005df010: addiu $a0, $sp, 0x60
    a1 = sp + 0x9f;                                             // 0x005df014: addiu $a1, $sp, 0x9f
    a2 = 0xff;                                                  // 0x005df018: addiu $a2, $zero, 0xff
    func_005f2b60();  // 5f2b60                                 // 0x005df01c: jal 0x5f2b60
    s2 = sp + 0x64;                                             // 0x005df020: addiu $s2, $sp, 0x64
    s0 = s0 & 0xff;                                             // 0x005df024: andi $s0, $s0, 0xff
    a0 = 0xff;                                                  // 0x005df028: addiu $a0, $zero, 0xff
    if (s0 == a0) goto label_0x5df20c;                          // 0x005df02c: beq $s0, $a0, 0x5df20c
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x005df030: swc1 $f0, 0($s2)
    v1 = *(uint8_t*)((sp) + 0x9f);                              // 0x005df034: lbu $v1, 0x9f($sp)
    if (v1 != a0) goto label_0x5df048;                          // 0x005df038: bne $v1, $a0, 0x5df048
    /* nop */                                                   // 0x005df03c: nop 
    goto label_0x5df210;                                        // 0x005df040: b 0x5df210
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005df044: ld $ra, 0x40($sp)
label_0x5df048:
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x005df048: lwc1 $f0, 0($s2)
    func_00191e50();  // 191e50                                 // 0x005df04c: jal 0x191e50
    FPU_F12 = FPU_F0 - FPU_F20;                                 // 0x005df050: sub.s $f12, $f0, $f20
    a0 = 1;                                                     // 0x005df054: addiu $a0, $zero, 1
    if (s0 == a0) goto label_0x5df06c;                          // 0x005df058: beq $s0, $a0, 0x5df06c
    /* nop */                                                   // 0x005df05c: nop 
    v1 = *(uint8_t*)((sp) + 0x9f);                              // 0x005df060: lbu $v1, 0x9f($sp)
    if (v1 != a0) goto label_0x5df0a4;                          // 0x005df064: bne $v1, $a0, 0x5df0a4
    v1 = 0x40a0 << 16;                                          // 0x005df068: lui $v1, 0x40a0
label_0x5df06c:
    a0 = sp + 0x60;                                             // 0x005df06c: addiu $a0, $sp, 0x60
    v1 = sp + 0x80;                                             // 0x005df070: addiu $v1, $sp, 0x80
    v0 = *(int64_t*)(a0);                                       // 0x005df074: ld $v0, 0($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x005df078: lwc1 $f0, 8($a0)
    s0 = sp + 0x94;                                             // 0x005df07c: addiu $s0, $sp, 0x94
    *(uint64_t*)(v1) = v0;                                      // 0x005df080: sd $v0, 0($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x005df084: swc1 $f0, 8($v1)
    FPU_F0 = *(float*)((s1) + 0x38);  // Load float             // 0x005df088: lwc1 $f0, 0x38($s1)
    *(float*)((sp) + 0x90) = FPU_F0;  // Store float            // 0x005df08c: swc1 $f0, 0x90($sp)
    *(float*)(s0) = FPU_F20;  // Store float                    // 0x005df090: swc1 $f20, 0($s0)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x005df094: lwc1 $f0, 0x40($s1)
    goto label_0x5df10c;                                        // 0x005df098: b 0x5df10c
    *(float*)((sp) + 0x98) = FPU_F0;  // Store float            // 0x005df09c: swc1 $f0, 0x98($sp)
    v1 = 0x40a0 << 16;                                          // 0x005df0a0: lui $v1, 0x40a0
label_0x5df0a4:
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005df0a4: mtc1 $v1, $f1
    /* nop */                                                   // 0x005df0a8: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005df0ac: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5df104;                          // 0x005df0b0: bc1t 0x5df104
    /* nop */                                                   // 0x005df0b4: nop 
    v1 = 0x42c6 << 16;                                          // 0x005df0b8: lui $v1, 0x42c6
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005df0bc: mtc1 $v1, $f1
    /* nop */                                                   // 0x005df0c0: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005df0c4: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x5df104;                         // 0x005df0c8: bc1f 0x5df104
    /* nop */                                                   // 0x005df0cc: nop 
    a0 = sp + 0x60;                                             // 0x005df0d0: addiu $a0, $sp, 0x60
    v1 = sp + 0x80;                                             // 0x005df0d4: addiu $v1, $sp, 0x80
    v0 = *(int64_t*)(a0);                                       // 0x005df0d8: ld $v0, 0($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x005df0dc: lwc1 $f0, 8($a0)
    s0 = sp + 0x94;                                             // 0x005df0e0: addiu $s0, $sp, 0x94
    *(uint64_t*)(v1) = v0;                                      // 0x005df0e4: sd $v0, 0($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x005df0e8: swc1 $f0, 8($v1)
    FPU_F0 = *(float*)((s1) + 0x38);  // Load float             // 0x005df0ec: lwc1 $f0, 0x38($s1)
    *(float*)((sp) + 0x90) = FPU_F0;  // Store float            // 0x005df0f0: swc1 $f0, 0x90($sp)
    *(float*)(s0) = FPU_F20;  // Store float                    // 0x005df0f4: swc1 $f20, 0($s0)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x005df0f8: lwc1 $f0, 0x40($s1)
    goto label_0x5df10c;                                        // 0x005df0fc: b 0x5df10c
    *(float*)((sp) + 0x98) = FPU_F0;  // Store float            // 0x005df100: swc1 $f0, 0x98($sp)
label_0x5df104:
    goto label_0x5df20c;                                        // 0x005df104: b 0x5df20c
    *(uint16_t*)((s1) + 0x90) = 0;                              // 0x005df108: sh $zero, 0x90($s1)
label_0x5df10c:
    FPU_F1 = *(float*)((sp) + 0x80);  // Load float             // 0x005df10c: lwc1 $f1, 0x80($sp)
    a0 = sp + 0x90;                                             // 0x005df110: addiu $a0, $sp, 0x90
    FPU_F0 = *(float*)((sp) + 0x88);  // Load float             // 0x005df114: lwc1 $f0, 0x88($sp)
    a1 = sp + 0x70;                                             // 0x005df118: addiu $a1, $sp, 0x70
    *(float*)((sp) + 0x70) = FPU_F1;  // Store float            // 0x005df11c: swc1 $f1, 0x70($sp)
    FPU_F1 = *(float*)(s0);  // Load float                      // 0x005df120: lwc1 $f1, 0($s0)
    *(float*)((sp) + 0x74) = FPU_F1;  // Store float            // 0x005df124: swc1 $f1, 0x74($sp)
    func_00191ac0();  // 191ac0                                 // 0x005df128: jal 0x191ac0
    *(float*)((sp) + 0x78) = FPU_F0;  // Store float            // 0x005df12c: swc1 $f0, 0x78($sp)
    FPU_F20 = FPU_F0;                                           // 0x005df130: mov.s $f20, $f0
    a0 = sp + 0x90;                                             // 0x005df134: addiu $a0, $sp, 0x90
    func_00191ac0();  // 191ac0                                 // 0x005df138: jal 0x191ac0
    a1 = sp + 0x80;                                             // 0x005df13c: addiu $a1, $sp, 0x80
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x005df140: mtc1 $zero, $f1
    /* nop */                                                   // 0x005df144: nop 
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x005df148: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x5df158;                         // 0x005df14c: bc1f 0x5df158
    /* nop */                                                   // 0x005df150: nop 
    FPU_F0 = *(float*)((gp) + -0x7fb0);  // Load float          // 0x005df154: lwc1 $f0, -0x7fb0($gp)
label_0x5df158:
    /* nop */                                                   // 0x005df158: nop 
    /* nop */                                                   // 0x005df15c: nop 
    FPU_F12 = FPU_F20 / FPU_F0;                                 // 0x005df160: div.s $f12, $f20, $f0
    /* nop */                                                   // 0x005df164: nop 
    /* nop */                                                   // 0x005df168: nop 
    func_00191eb0();  // 191eb0                                 // 0x005df16c: jal 0x191eb0
    /* nop */                                                   // 0x005df170: nop 
    FPU_F2 = *(float*)(s0);  // Load float                      // 0x005df174: lwc1 $f2, 0($s0)
    FPU_F1 = *(float*)((sp) + 0x84);  // Load float             // 0x005df178: lwc1 $f1, 0x84($sp)
    FPU_cond = (FPU_F2 <= FPU_F1);                              // 0x005df17c: c.le.s $f2, $f1
    if (!FPU_cond) goto label_0x5df1dc;                         // 0x005df180: bc1f 0x5df1dc
    v1 = 0x4780 << 16;                                          // 0x005df184: lui $v1, 0x4780
    v1 = 0x4780 << 16;                                          // 0x005df188: lui $v1, 0x4780
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x005df18c: mtc1 $v1, $f3
    FPU_F2 = *(float*)((gp) + -0x7e64);  // Load float          // 0x005df190: lwc1 $f2, -0x7e64($gp)
    FPU_F0 = FPU_F3 * FPU_F0;                                   // 0x005df194: mul.s $f0, $f3, $f0
    v1 = 0x3f00 << 16;                                          // 0x005df198: lui $v1, 0x3f00
    FPU_F0 = FPU_F0 / FPU_F2;                                   // 0x005df19c: div.s $f0, $f0, $f2
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005df1a0: mtc1 $v1, $f1
    /* nop */                                                   // 0x005df1a4: nop 
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005df1a8: add.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005df1ac: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005df1b0: mfc1 $v1, $f0
    /* nop */                                                   // 0x005df1b4: nop 
    v1 = (int64_t)v1 << 0x30;                                   // 0x005df1b8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005df1bc: dsra32 $v1, $v1, 0x10
    v1 = v1 & 0xffff;                                           // 0x005df1c0: andi $v1, $v1, 0xffff
    v1 = (int64_t)v1 << 0x30;                                   // 0x005df1c4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005df1c8: dsra32 $v1, $v1, 0x10
    v1 = -v1;                                                   // 0x005df1cc: negu $v1, $v1
    goto label_0x5df20c;                                        // 0x005df1d0: b 0x5df20c
    *(uint16_t*)((s1) + 0x90) = v1;                             // 0x005df1d4: sh $v1, 0x90($s1)
    v1 = 0x4780 << 16;                                          // 0x005df1d8: lui $v1, 0x4780
label_0x5df1dc:
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x005df1dc: mtc1 $v1, $f3
    FPU_F2 = *(float*)((gp) + -0x7e64);  // Load float          // 0x005df1e0: lwc1 $f2, -0x7e64($gp)
    FPU_F0 = FPU_F3 * FPU_F0;                                   // 0x005df1e4: mul.s $f0, $f3, $f0
    v1 = 0x3f00 << 16;                                          // 0x005df1e8: lui $v1, 0x3f00
    FPU_F0 = FPU_F0 / FPU_F2;                                   // 0x005df1ec: div.s $f0, $f0, $f2
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005df1f0: mtc1 $v1, $f1
    /* nop */                                                   // 0x005df1f4: nop 
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005df1f8: add.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005df1fc: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005df200: mfc1 $v1, $f0
    /* nop */                                                   // 0x005df204: nop 
    *(uint16_t*)((s1) + 0x90) = v1;                             // 0x005df208: sh $v1, 0x90($s1)
label_0x5df20c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005df20c: ld $ra, 0x40($sp)
label_0x5df210:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005df210: lwc1 $f20, 0($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x005df214: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005df218: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005df21c: lq $s0, 0x10($sp)
    return;                                                     // 0x005df220: jr $ra
    sp = sp + 0xa0;                                             // 0x005df224: addiu $sp, $sp, 0xa0
}