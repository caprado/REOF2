void func_00680fb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00680fb0: addiu $sp, $sp, -0x30
    v1 = 0x72 << 16;                                            // 0x00680fb4: lui $v1, 0x72
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00680fb8: sd $ra, 0x10($sp)
    v1 = 0x00726c68;  // v1 + 0x6c68                            // 0x00680fbc: addiu $v1, $v1, 0x6c68
    *(vec128_t*)(sp) = s0;                                      // 0x00680fc0: sq $s0, 0($sp)
    t0 = sp + 0x20;                                             // 0x00680fc4: addiu $t0, $sp, 0x20
    a3 = g_00726c68;  // Global at 0x00726c68                   // 0x00680fc8: ld $a3, 0($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x00680fcc: lwc1 $f0, 8($v1)
    a2 = 5;                                                     // 0x00680fd0: addiu $a2, $zero, 5
    a1 = 0xff;                                                  // 0x00680fd4: addiu $a1, $zero, 0xff
    t1 = 4;                                                     // 0x00680fd8: addiu $t1, $zero, 4
    *(uint64_t*)(t0) = a3;                                      // 0x00680fdc: sd $a3, 0($t0)
    v1 = 1;                                                     // 0x00680fe0: addiu $v1, $zero, 1
    *(float*)((t0) + 8) = FPU_F0;  // Store float               // 0x00680fe4: swc1 $f0, 8($t0)
    *(uint16_t*)((a0) + 0x546) = a2;                            // 0x00680fe8: sh $a2, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x00680fec: sb $a1, 0x32($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00680ff0: lw $a1, 0xcb0($a0)
    a1 = a1 | 0x201;                                            // 0x00680ff4: ori $a1, $a1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x00680ff8: sw $a1, 0xcb0($a0)
    *(uint8_t*)((a0) + 0xbbd) = v1;                             // 0x00680ffc: sb $v1, 0xbbd($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00681000: lw $a1, 0xcb0($a0)
    a1 = a1 | 8;                                                // 0x00681004: ori $a1, $a1, 8
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x00681008: sw $a1, 0xcb0($a0)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x0068100c: lbu $a2, 0xa($a0)
    if (a2 == t1) goto label_0x6812ac;                          // 0x00681010: beq $a2, $t1, 0x6812ac
    s0 = a0;                                                    // 0x00681014: move $s0, $a0
    a1 = 3;                                                     // 0x00681018: addiu $a1, $zero, 3
    if (a2 == a1) goto label_0x6811a8;                          // 0x0068101c: beq $a2, $a1, 0x6811a8
    a1 = 2;                                                     // 0x00681020: addiu $a1, $zero, 2
    if (a2 == a1) goto label_0x68113c;                          // 0x00681024: beq $a2, $a1, 0x68113c
    /* nop */                                                   // 0x00681028: nop 
    if (a2 == v1) goto label_0x6810d4;                          // 0x0068102c: beq $a2, $v1, 0x6810d4
    /* nop */                                                   // 0x00681030: nop 
    if (a2 == 0) goto label_0x681044;                           // 0x00681034: beqz $a2, 0x681044
    /* nop */                                                   // 0x00681038: nop 
    goto label_0x6812b4;                                        // 0x0068103c: b 0x6812b4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00681040: ld $ra, 0x10($sp)
label_0x681044:
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x00681044: sb $zero, 1($s0)
    a3 = 0x49 << 16;                                            // 0x00681048: lui $a3, 0x49
    a1 = *(uint8_t*)((s0) + 0xbc9);                             // 0x0068104c: lbu $a1, 0xbc9($s0)
    a3 = 0x0048fff0;  // a3 + -0x10                             // 0x00681050: addiu $a3, $a3, -0x10
    a2 = a1 >> 5;                                               // 0x00681054: sra $a2, $a1, 5
    a1 = a1 & 0x1f;                                             // 0x00681058: andi $a1, $a1, 0x1f
    t0 = a2 << 2;                                               // 0x0068105c: sll $t0, $a2, 2
    a2 = v1 << a1;                                              // 0x00681060: sllv $a2, $v1, $a1
    a1 = a3 + t0;                                               // 0x00681064: addu $a1, $a3, $t0
    a1 = *(int32_t*)(a1);                                       // 0x00681068: lw $a1, 0($a1)
    a1 = a1 & a2;                                               // 0x0068106c: and $a1, $a1, $a2
    if (a1 == 0) goto label_0x681080;                           // 0x00681070: beqz $a1, 0x681080
    /* nop */                                                   // 0x00681074: nop 
    goto label_0x6812b0;                                        // 0x00681078: b 0x6812b0
    *(uint8_t*)((s0) + 0xa) = t1;                               // 0x0068107c: sb $t1, 0xa($s0)
label_0x681080:
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00681080: lbu $a3, 0xbb0($s0)
    a1 = 0x76 << 16;                                            // 0x00681084: lui $a1, 0x76
    a1 = 0x0076065e;  // a1 + 0x65e                             // 0x00681088: addiu $a1, $a1, 0x65e
    a2 = a3 << 1;                                               // 0x0068108c: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x00681090: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x00681094: sll $a2, $a2, 5
    a1 = a1 + a2;                                               // 0x00681098: addu $a1, $a1, $a2
    a1 = *(uint8_t*)(a1);                                       // 0x0068109c: lbu $a1, 0($a1)
    if (a1 == 0) goto label_0x6812b0;                           // 0x006810a0: beqz $a1, 0x6812b0
    /* nop */                                                   // 0x006810a4: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006810a8: lbu $v0, 0xa($s0)
    a1 = 0x33;                                                  // 0x006810ac: addiu $a1, $zero, 0x33
    a2 = 0;                                                     // 0x006810b0: move $a2, $zero
    v0 = v0 + 1;                                                // 0x006810b4: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006810b8: sb $v0, 0xa($s0)
    func_00686670();  // 686670                                 // 0x006810bc: jal 0x686670
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x006810c0: sb $v1, 1($s0)
    func_0055efb0();  // 55efb0                                 // 0x006810c4: jal 0x55efb0
    a0 = s0;                                                    // 0x006810c8: move $a0, $s0
    goto label_0x6812b0;                                        // 0x006810cc: b 0x6812b0
    /* nop */                                                   // 0x006810d0: nop 
label_0x6810d4:
    v0 = 0x3f80 << 16;                                          // 0x006810d4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006810d8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006810dc: jal 0x55eb00
    /* nop */                                                   // 0x006810e0: nop 
    a0 = *(uint8_t*)((s0) + 0xbc9);                             // 0x006810e4: lbu $a0, 0xbc9($s0)
    a1 = 0x49 << 16;                                            // 0x006810e8: lui $a1, 0x49
    v1 = 1;                                                     // 0x006810ec: addiu $v1, $zero, 1
    a1 = 0x0048fff0;  // a1 + -0x10                             // 0x006810f0: addiu $a1, $a1, -0x10
    a2 = a0 >> 5;                                               // 0x006810f4: sra $a2, $a0, 5
    a0 = a0 & 0x1f;                                             // 0x006810f8: andi $a0, $a0, 0x1f
    a0 = v1 << a0;                                              // 0x006810fc: sllv $a0, $v1, $a0
    v1 = a2 << 2;                                               // 0x00681100: sll $v1, $a2, 2
    v1 = a1 + v1;                                               // 0x00681104: addu $v1, $a1, $v1
    v1 = *(int32_t*)(v1);                                       // 0x00681108: lw $v1, 0($v1)
    v1 = v1 & a0;                                               // 0x0068110c: and $v1, $v1, $a0
    if (v1 == 0) goto label_0x6812b0;                           // 0x00681110: beqz $v1, 0x6812b0
    /* nop */                                                   // 0x00681114: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00681118: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0068111c: move $a0, $s0
    a1 = 0x37;                                                  // 0x00681120: addiu $a1, $zero, 0x37
    a2 = 0;                                                     // 0x00681124: move $a2, $zero
    v0 = v0 + 1;                                                // 0x00681128: addiu $v0, $v0, 1
    func_00686670();  // 686670                                 // 0x0068112c: jal 0x686670
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00681130: sb $v0, 0xa($s0)
    goto label_0x6812b0;                                        // 0x00681134: b 0x6812b0
    /* nop */                                                   // 0x00681138: nop 
label_0x68113c:
    v0 = 0x4020 << 16;                                          // 0x0068113c: lui $v0, 0x4020
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00681140: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00681144: jal 0x55eb00
    /* nop */                                                   // 0x00681148: nop 
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x0068114c: lwc1 $f1, 0x1e4($s0)
    v1 = 0x4258 << 16;                                          // 0x00681150: lui $v1, 0x4258
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00681154: mtc1 $v1, $f0
    /* nop */                                                   // 0x00681158: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0068115c: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6812b0;                          // 0x00681160: bc1t 0x6812b0
    /* nop */                                                   // 0x00681164: nop 
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x00681168: lbu $a0, 0xa($s0)
    v1 = 0xc100 << 16;                                          // 0x0068116c: lui $v1, 0xc100
    a0 = a0 + 1;                                                // 0x00681170: addiu $a0, $a0, 1
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x00681174: sb $a0, 0xa($s0)
    a2 = *(uint8_t*)((s0) + 0xbcb);                             // 0x00681178: lbu $a2, 0xbcb($s0)
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0068117c: lbu $a0, -0x5f20($gp)
    a1 = a2 << 4;                                               // 0x00681180: sll $a1, $a2, 4
    a1 = a1 - a2;                                               // 0x00681184: subu $a1, $a1, $a2
    a1 = a1 << 2;                                               // 0x00681188: sll $a1, $a1, 2
    lo = a1 / a0; hi = a1 % a0;                                 // 0x0068118c: div $zero, $a1, $a0
    /* nop */                                                   // 0x00681190: nop 
    /* nop */                                                   // 0x00681194: nop 
    a0 = lo;                                                    // 0x00681198: mflo $a0
    *(uint16_t*)((s0) + 0xe) = a0;                              // 0x0068119c: sh $a0, 0xe($s0)
    goto label_0x6812b0;                                        // 0x006811a0: b 0x6812b0
    *(uint32_t*)((s0) + 0xd0) = v1;                             // 0x006811a4: sw $v1, 0xd0($s0)
label_0x6811a8:
    FPU_F2 = *(float*)((s0) + 0xd0);  // Load float             // 0x006811a8: lwc1 $f2, 0xd0($s0)
    v0 = -0x2710;                                               // 0x006811ac: addiu $v0, $zero, -0x2710
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x006811b0: lwc1 $f1, 0x3c($s0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006811b4: mtc1 $v0, $f0
    /* nop */                                                   // 0x006811b8: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006811bc: cvt.s.w $f0, $f0
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006811c0: add.s $f1, $f1, $f2
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006811c4: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x6811d4;                         // 0x006811c8: bc1f 0x6811d4
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x006811cc: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006811d0: swc1 $f0, 0x3c($s0)
label_0x6811d4:
    FPU_F2 = *(float*)((s0) + 0xd0);  // Load float             // 0x006811d4: lwc1 $f2, 0xd0($s0)
    v0 = 0xc396 << 16;                                          // 0x006811d8: lui $v0, 0xc396
    FPU_F1 = *(float*)((gp) + -0x7de8);  // Load float          // 0x006811dc: lwc1 $f1, -0x7de8($gp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006811e0: mtc1 $v0, $f0
    /* nop */                                                   // 0x006811e4: nop 
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x006811e8: sub.s $f1, $f2, $f1
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006811ec: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x6811fc;                         // 0x006811f0: bc1f 0x6811fc
    *(float*)((s0) + 0xd0) = FPU_F1;  // Store float            // 0x006811f4: swc1 $f1, 0xd0($s0)
    *(float*)((s0) + 0xd0) = FPU_F0;  // Store float            // 0x006811f8: swc1 $f0, 0xd0($s0)
label_0x6811fc:
    v1 = *(uint16_t*)((s0) + 0x92);                             // 0x006811fc: lhu $v1, 0x92($s0)
    v0 = 0x4780 << 16;                                          // 0x00681200: lui $v0, 0x4780
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x00681204: lwc1 $f1, -0x7e10($gp)
    a0 = sp + 0x20;                                             // 0x00681208: addiu $a0, $sp, 0x20
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0068120c: mtc1 $v0, $f0
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x00681210: mtc1 $v1, $f2
    /* nop */                                                   // 0x00681214: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00681218: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0068121c: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x00681220: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x00681224: nop 
    /* nop */                                                   // 0x00681228: nop 
    func_00191970();  // 191970                                 // 0x0068122c: jal 0x191970
    /* nop */                                                   // 0x00681230: nop 
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x00681234: lwc1 $f2, 0x38($s0)
    v1 = 0x42b4 << 16;                                          // 0x00681238: lui $v1, 0x42b4
    FPU_F1 = *(float*)((sp) + 0x20);  // Load float             // 0x0068123c: lwc1 $f1, 0x20($sp)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00681240: mtc1 $v1, $f0
    /* nop */                                                   // 0x00681244: nop 
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x00681248: add.s $f1, $f2, $f1
    *(float*)((s0) + 0x38) = FPU_F1;  // Store float            // 0x0068124c: swc1 $f1, 0x38($s0)
    FPU_F2 = *(float*)((s0) + 0x40);  // Load float             // 0x00681250: lwc1 $f2, 0x40($s0)
    FPU_F1 = *(float*)((sp) + 0x28);  // Load float             // 0x00681254: lwc1 $f1, 0x28($sp)
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x00681258: add.s $f1, $f2, $f1
    *(float*)((s0) + 0x40) = FPU_F1;  // Store float            // 0x0068125c: swc1 $f1, 0x40($s0)
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x00681260: lwc1 $f1, 0x1e4($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00681264: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x68127c;                         // 0x00681268: bc1f 0x68127c
    /* nop */                                                   // 0x0068126c: nop 
    FPU_F12 = *(float*)((gp) + -0x7de4);  // Load float         // 0x00681270: lwc1 $f12, -0x7de4($gp)
    func_0055eb00();  // 55eb00                                 // 0x00681274: jal 0x55eb00
    a0 = s0;                                                    // 0x00681278: move $a0, $s0
label_0x68127c:
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x0068127c: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x00681280: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00681284: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00681288: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0068128c: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6812b0;                            // 0x00681290: bgtz $v1, 0x6812b0
    /* nop */                                                   // 0x00681294: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00681298: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0068129c: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006812a0: sb $v1, 0xa($s0)
    goto label_0x6812b0;                                        // 0x006812a4: b 0x6812b0
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x006812a8: sb $zero, 1($s0)
label_0x6812ac:
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x006812ac: sb $zero, 1($s0)
label_0x6812b0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006812b0: ld $ra, 0x10($sp)
label_0x6812b4:
    s0 = *(vec128_t*)(sp);                                      // 0x006812b4: lq $s0, 0($sp)
    return;                                                     // 0x006812b8: jr $ra
    sp = sp + 0x30;                                             // 0x006812bc: addiu $sp, $sp, 0x30
}