void func_0062ffd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x0062ffd0: addiu $sp, $sp, -0x90
    a2 = 0x72 << 16;                                            // 0x0062ffd4: lui $a2, 0x72
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0062ffd8: sd $ra, 0x30($sp)
    a2 = 0x0071f7f0;  // a2 + -0x810                            // 0x0062ffdc: addiu $a2, $a2, -0x810
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0062ffe0: sq $s1, 0x20($sp)
    at = 0x31 << 16;                                            // 0x0062ffe4: lui $at, 0x31
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0062ffe8: sq $s0, 0x10($sp)
    v1 = 0x1e;                                                  // 0x0062ffec: addiu $v1, $zero, 0x1e
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0062fff0: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x0062fff4: move $s0, $a0
    a1 = g_0071f7f0;  // Global at 0x0071f7f0                   // 0x0062fff8: ld $a1, 0($a2)
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x0062fffc: lwc1 $f0, 8($a2)
    a0 = sp + 0x40;                                             // 0x00630000: addiu $a0, $sp, 0x40
    *(uint64_t*)(a0) = a1;                                      // 0x00630004: sd $a1, 0($a0)
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x00630008: swc1 $f0, 8($a0)
    a1 = g_003137ba;  // Global at 0x003137ba                   // 0x0063000c: lhu $a1, 0x37ba($at)
    if (a1 != v1) goto label_0x630244;                          // 0x00630010: bne $a1, $v1, 0x630244
    /* nop */                                                   // 0x00630014: nop 
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00630018: lbu $a3, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x0063001c: lui $v1, 0x76
    v1 = 0x00760669;  // v1 + 0x669                             // 0x00630020: addiu $v1, $v1, 0x669
    a1 = 1;                                                     // 0x00630024: addiu $a1, $zero, 1
    a2 = a3 << 1;                                               // 0x00630028: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x0063002c: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x00630030: sll $a2, $a2, 5
    v1 = v1 + a2;                                               // 0x00630034: addu $v1, $v1, $a2
    v1 = *(uint8_t*)(v1);                                       // 0x00630038: lbu $v1, 0($v1)
    if (v1 == a1) goto label_0x630244;                          // 0x0063003c: beq $v1, $a1, 0x630244
    /* nop */                                                   // 0x00630040: nop 
    v1 = *(uint8_t*)((s0) + 0xbbd);                             // 0x00630044: lbu $v1, 0xbbd($s0)
    if (v1 == a1) goto label_0x630244;                          // 0x00630048: beq $v1, $a1, 0x630244
    /* nop */                                                   // 0x0063004c: nop 
    v1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x00630050: lbu $v1, 0xbbb($s0)
    if (v1 == 0) goto label_0x630064;                           // 0x00630054: beqz $v1, 0x630064
    /* nop */                                                   // 0x00630058: nop 
    goto label_0x630244;                                        // 0x0063005c: b 0x630244
    *(uint16_t*)((s0) + 0x90) = 0;                              // 0x00630060: sh $zero, 0x90($s0)
label_0x630064:
    v1 = *(uint16_t*)((s0) + 0x92);                             // 0x00630064: lhu $v1, 0x92($s0)
    v0 = 0x4780 << 16;                                          // 0x00630068: lui $v0, 0x4780
    FPU_F1 = *(float*)((gp) + -0x7e64);  // Load float          // 0x0063006c: lwc1 $f1, -0x7e64($gp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00630070: mtc1 $v0, $f0
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x00630074: mtc1 $v1, $f2
    /* nop */                                                   // 0x00630078: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0063007c: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x00630080: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x00630084: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x00630088: nop 
    /* nop */                                                   // 0x0063008c: nop 
    func_00191970();  // 191970                                 // 0x00630090: jal 0x191970
    /* nop */                                                   // 0x00630094: nop 
    a0 = sp + 0x50;                                             // 0x00630098: addiu $a0, $sp, 0x50
    a1 = sp + 0x40;                                             // 0x0063009c: addiu $a1, $sp, 0x40
    func_003434f0();  // 3434f0                                 // 0x006300a0: jal 0x3434f0
    a2 = s0 + 0x38;                                             // 0x006300a4: addiu $a2, $s0, 0x38
    a0 = sp + 0x50;                                             // 0x006300a8: addiu $a0, $sp, 0x50
    a1 = sp + 0x8f;                                             // 0x006300ac: addiu $a1, $sp, 0x8f
    a2 = 0xff;                                                  // 0x006300b0: addiu $a2, $zero, 0xff
    func_005f2b60();  // 5f2b60                                 // 0x006300b4: jal 0x5f2b60
    s1 = sp + 0x54;                                             // 0x006300b8: addiu $s1, $sp, 0x54
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x006300bc: swc1 $f0, 0($s1)
    v1 = 0xff;                                                  // 0x006300c0: addiu $v1, $zero, 0xff
    a0 = *(uint8_t*)((sp) + 0x8f);                              // 0x006300c4: lbu $a0, 0x8f($sp)
    if (a0 == v1) goto label_0x630244;                          // 0x006300c8: beq $a0, $v1, 0x630244
    /* nop */                                                   // 0x006300cc: nop 
    FPU_F1 = *(float*)(s1);  // Load float                      // 0x006300d0: lwc1 $f1, 0($s1)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x006300d4: lwc1 $f0, 0x3c($s0)
    func_00191e50();  // 191e50                                 // 0x006300d8: jal 0x191e50
    FPU_F12 = FPU_F1 - FPU_F0;                                  // 0x006300dc: sub.s $f12, $f1, $f0
    v1 = 0x4000 << 16;                                          // 0x006300e0: lui $v1, 0x4000
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006300e4: mtc1 $v1, $f1
    /* nop */                                                   // 0x006300e8: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x006300ec: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x630140;                          // 0x006300f0: bc1t 0x630140
    v1 = 0x42c6 << 16;                                          // 0x006300f4: lui $v1, 0x42c6
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006300f8: mtc1 $v1, $f1
    /* nop */                                                   // 0x006300fc: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x00630100: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x630140;                         // 0x00630104: bc1f 0x630140
    a0 = sp + 0x50;                                             // 0x00630108: addiu $a0, $sp, 0x50
    v1 = sp + 0x70;                                             // 0x0063010c: addiu $v1, $sp, 0x70
    v0 = *(int64_t*)(a0);                                       // 0x00630110: ld $v0, 0($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x00630114: lwc1 $f0, 8($a0)
    s1 = sp + 0x84;                                             // 0x00630118: addiu $s1, $sp, 0x84
    *(uint64_t*)(v1) = v0;                                      // 0x0063011c: sd $v0, 0($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x00630120: swc1 $f0, 8($v1)
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x00630124: lwc1 $f0, 0x38($s0)
    *(float*)((sp) + 0x80) = FPU_F0;  // Store float            // 0x00630128: swc1 $f0, 0x80($sp)
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x0063012c: lwc1 $f0, 0x170($s0)
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x00630130: swc1 $f0, 0($s1)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x00630134: lwc1 $f0, 0x40($s0)
    goto label_0x630148;                                        // 0x00630138: b 0x630148
    *(float*)((sp) + 0x88) = FPU_F0;  // Store float            // 0x0063013c: swc1 $f0, 0x88($sp)
label_0x630140:
    goto label_0x630244;                                        // 0x00630140: b 0x630244
    *(uint16_t*)((s0) + 0x90) = 0;                              // 0x00630144: sh $zero, 0x90($s0)
label_0x630148:
    FPU_F1 = *(float*)((sp) + 0x70);  // Load float             // 0x00630148: lwc1 $f1, 0x70($sp)
    a0 = sp + 0x80;                                             // 0x0063014c: addiu $a0, $sp, 0x80
    FPU_F0 = *(float*)((sp) + 0x78);  // Load float             // 0x00630150: lwc1 $f0, 0x78($sp)
    a1 = sp + 0x60;                                             // 0x00630154: addiu $a1, $sp, 0x60
    *(float*)((sp) + 0x60) = FPU_F1;  // Store float            // 0x00630158: swc1 $f1, 0x60($sp)
    FPU_F1 = *(float*)(s1);  // Load float                      // 0x0063015c: lwc1 $f1, 0($s1)
    *(float*)((sp) + 0x64) = FPU_F1;  // Store float            // 0x00630160: swc1 $f1, 0x64($sp)
    func_00191ac0();  // 191ac0                                 // 0x00630164: jal 0x191ac0
    *(float*)((sp) + 0x68) = FPU_F0;  // Store float            // 0x00630168: swc1 $f0, 0x68($sp)
    FPU_F20 = FPU_F0;                                           // 0x0063016c: mov.s $f20, $f0
    a0 = sp + 0x80;                                             // 0x00630170: addiu $a0, $sp, 0x80
    func_00191ac0();  // 191ac0                                 // 0x00630174: jal 0x191ac0
    a1 = sp + 0x70;                                             // 0x00630178: addiu $a1, $sp, 0x70
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x0063017c: mtc1 $zero, $f1
    /* nop */                                                   // 0x00630180: nop 
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x00630184: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x630194;                         // 0x00630188: bc1f 0x630194
    /* nop */                                                   // 0x0063018c: nop 
    FPU_F0 = *(float*)((gp) + -0x7fb0);  // Load float          // 0x00630190: lwc1 $f0, -0x7fb0($gp)
label_0x630194:
    /* nop */                                                   // 0x00630194: nop 
    /* nop */                                                   // 0x00630198: nop 
    FPU_F12 = FPU_F20 / FPU_F0;                                 // 0x0063019c: div.s $f12, $f20, $f0
    /* nop */                                                   // 0x006301a0: nop 
    /* nop */                                                   // 0x006301a4: nop 
    func_00191eb0();  // 191eb0                                 // 0x006301a8: jal 0x191eb0
    /* nop */                                                   // 0x006301ac: nop 
    FPU_F2 = *(float*)(s1);  // Load float                      // 0x006301b0: lwc1 $f2, 0($s1)
    FPU_F1 = *(float*)((sp) + 0x74);  // Load float             // 0x006301b4: lwc1 $f1, 0x74($sp)
    FPU_cond = (FPU_F2 <= FPU_F1);                              // 0x006301b8: c.le.s $f2, $f1
    if (!FPU_cond) goto label_0x630214;                         // 0x006301bc: bc1f 0x630214
    v1 = 0x4780 << 16;                                          // 0x006301c0: lui $v1, 0x4780
    v1 = 0x4780 << 16;                                          // 0x006301c4: lui $v1, 0x4780
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x006301c8: mtc1 $v1, $f3
    FPU_F2 = *(float*)((gp) + -0x7e64);  // Load float          // 0x006301cc: lwc1 $f2, -0x7e64($gp)
    FPU_F0 = FPU_F3 * FPU_F0;                                   // 0x006301d0: mul.s $f0, $f3, $f0
    v1 = 0x3f00 << 16;                                          // 0x006301d4: lui $v1, 0x3f00
    FPU_F0 = FPU_F0 / FPU_F2;                                   // 0x006301d8: div.s $f0, $f0, $f2
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006301dc: mtc1 $v1, $f1
    /* nop */                                                   // 0x006301e0: nop 
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006301e4: add.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006301e8: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006301ec: mfc1 $v1, $f0
    /* nop */                                                   // 0x006301f0: nop 
    v1 = (int64_t)v1 << 0x30;                                   // 0x006301f4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006301f8: dsra32 $v1, $v1, 0x10
    v1 = v1 & 0xffff;                                           // 0x006301fc: andi $v1, $v1, 0xffff
    v1 = (int64_t)v1 << 0x30;                                   // 0x00630200: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00630204: dsra32 $v1, $v1, 0x10
    v1 = -v1;                                                   // 0x00630208: negu $v1, $v1
    goto label_0x630244;                                        // 0x0063020c: b 0x630244
    *(uint16_t*)((s0) + 0x90) = v1;                             // 0x00630210: sh $v1, 0x90($s0)
label_0x630214:
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x00630214: mtc1 $v1, $f3
    FPU_F2 = *(float*)((gp) + -0x7e64);  // Load float          // 0x00630218: lwc1 $f2, -0x7e64($gp)
    FPU_F0 = FPU_F3 * FPU_F0;                                   // 0x0063021c: mul.s $f0, $f3, $f0
    v1 = 0x3f00 << 16;                                          // 0x00630220: lui $v1, 0x3f00
    FPU_F0 = FPU_F0 / FPU_F2;                                   // 0x00630224: div.s $f0, $f0, $f2
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00630228: mtc1 $v1, $f1
    /* nop */                                                   // 0x0063022c: nop 
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00630230: add.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00630234: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00630238: mfc1 $v1, $f0
    /* nop */                                                   // 0x0063023c: nop 
    *(uint16_t*)((s0) + 0x90) = v1;                             // 0x00630240: sh $v1, 0x90($s0)
label_0x630244:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00630244: ld $ra, 0x30($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00630248: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0063024c: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00630250: lq $s0, 0x10($sp)
    return;                                                     // 0x00630254: jr $ra
    sp = sp + 0x90;                                             // 0x00630258: addiu $sp, $sp, 0x90
}