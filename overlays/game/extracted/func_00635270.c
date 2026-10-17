void func_00635270() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x120;                                           // 0x00635270: addiu $sp, $sp, -0x120
    at = 0x31 << 16;                                            // 0x00635274: lui $at, 0x31
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00635278: sd $ra, 0x60($sp)
    a3 = 6;                                                     // 0x0063527c: addiu $a3, $zero, 6
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x00635280: sq $s4, 0x50($sp)
    a2 = 0xc;                                                   // 0x00635284: addiu $a2, $zero, 0xc
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x00635288: sq $s3, 0x40($sp)
    v1 = 1;                                                     // 0x0063528c: addiu $v1, $zero, 1
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x00635290: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00635294: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00635298: sq $s0, 0x10($sp)
    s1 = a0;                                                    // 0x0063529c: move $s1, $a0
    *(float*)((sp) + 8) = FPU_F22;  // Store float              // 0x006352a0: swc1 $f22, 8($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x006352a4: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006352a8: swc1 $f20, 0($sp)
    t0 = g_003137ac;  // Global at 0x003137ac                   // 0x006352ac: lbu $t0, 0x37ac($at)
    a0 = g_0024ada8;  // Global at 0x0024ada8 (gp-0x6348)       // 0x006352b0: lh $a0, -0x6348($gp)
    if (t0 == 0) a3 = a2;                                       // 0x006352b4: movz $a3, $a2, $t0
    FPU_F0 = a3;  // move to FPU (bit copy)                     // 0x006352b8: mtc1 $a3, $f0
    if (a0 != v1) goto label_0x6352d4;                          // 0x006352bc: bne $a0, $v1, 0x6352d4
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x006352c0: cvt.s.w $f20, $f0
    at = 0x49 << 16;                                            // 0x006352c4: lui $at, 0x49
    v1 = g_004912c8;  // Global at 0x004912c8                   // 0x006352c8: lb $v1, 0x12c8($at)
    if (v1 == 0) goto label_0x636010;                           // 0x006352cc: beqz $v1, 0x636010
    /* nop */                                                   // 0x006352d0: nop 
label_0x6352d4:
    a2 = *(int32_t*)((s1) + 0xbb8);                             // 0x006352d4: lw $a2, 0xbb8($s1)
    v1 = 0x4000 << 16;                                          // 0x006352d8: lui $v1, 0x4000
    a0 = *(int32_t*)((s1) + 0x34);                              // 0x006352dc: lw $a0, 0x34($s1)
    v1 = a2 & v1;                                               // 0x006352e0: and $v1, $a2, $v1
    if (v1 == 0) goto label_0x6352f0;                           // 0x006352e4: beqz $v1, 0x6352f0
    s0 = a0 + 0x820;                                            // 0x006352e8: addiu $s0, $a0, 0x820
    a1 = 0;                                                     // 0x006352ec: move $a1, $zero
label_0x6352f0:
    v1 = a2 & 0x48;                                             // 0x006352f0: andi $v1, $a2, 0x48
    if (v1 == 0) goto label_0x635300;                           // 0x006352f4: beqz $v1, 0x635300
    /* nop */                                                   // 0x006352f8: nop 
    a1 = 0;                                                     // 0x006352fc: move $a1, $zero
label_0x635300:
    a2 = *(uint8_t*)((s1) + 2);                                 // 0x00635300: lbu $a2, 2($s1)
    if (a2 != 0) goto label_0x63532c;                           // 0x00635304: bnez $a2, 0x63532c
    /* nop */                                                   // 0x00635308: nop 
    a0 = *(uint16_t*)((s1) + 0x212);                            // 0x0063530c: lhu $a0, 0x212($s1)
    v1 = 0x6b;                                                  // 0x00635310: addiu $v1, $zero, 0x6b
    if (a0 != v1) goto label_0x63532c;                          // 0x00635314: bne $a0, $v1, 0x63532c
    /* nop */                                                   // 0x00635318: nop 
    func_00635240();  // 635240                                 // 0x0063531c: jal 0x635240
    a0 = s1;                                                    // 0x00635320: move $a0, $s1
    goto label_0x636014;                                        // 0x00635324: b 0x636014
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00635328: ld $ra, 0x60($sp)
label_0x63532c:
    v1 = *(int8_t*)((s1) + 0x211);                              // 0x0063532c: lb $v1, 0x211($s1)
    v1 = v1 & 0x18;                                             // 0x00635330: andi $v1, $v1, 0x18
    if (v1 == 0) goto label_0x6353e0;                           // 0x00635334: beqz $v1, 0x6353e0
    /* nop */                                                   // 0x00635338: nop 
    if (a2 != 0) goto label_0x6353cc;                           // 0x0063533c: bnez $a2, 0x6353cc
    v1 = a1 & 0xff;                                             // 0x00635340: andi $v1, $a1, 0xff
    v1 = *(int32_t*)((s1) + 0xbf8);                             // 0x00635344: lw $v1, 0xbf8($s1)
    if (v1 != 0) goto label_0x635360;                           // 0x00635348: bnez $v1, 0x635360
    /* nop */                                                   // 0x0063534c: nop 
    func_00635240();  // 635240                                 // 0x00635350: jal 0x635240
    a0 = s1;                                                    // 0x00635354: move $a0, $s1
    goto label_0x636010;                                        // 0x00635358: b 0x636010
    /* nop */                                                   // 0x0063535c: nop 
label_0x635360:
    a0 = *(uint8_t*)((s1) + 0xbb0);                             // 0x00635360: lbu $a0, 0xbb0($s1)
    v1 = 5;                                                     // 0x00635364: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x635384;                          // 0x00635368: beq $a0, $v1, 0x635384
    /* nop */                                                   // 0x0063536c: nop 
    v1 = 2;                                                     // 0x00635370: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x635384;                          // 0x00635374: beq $a0, $v1, 0x635384
    /* nop */                                                   // 0x00635378: nop 
    goto label_0x6353c8;                                        // 0x0063537c: b 0x6353c8
    /* nop */                                                   // 0x00635380: nop 
label_0x635384:
    a0 = *(uint16_t*)((s1) + 0x212);                            // 0x00635384: lhu $a0, 0x212($s1)
    v1 = 0x6b;                                                  // 0x00635388: addiu $v1, $zero, 0x6b
    if (a0 == v1) goto label_0x6353bc;                          // 0x0063538c: beq $a0, $v1, 0x6353bc
    /* nop */                                                   // 0x00635390: nop 
    v1 = 0x64;                                                  // 0x00635394: addiu $v1, $zero, 0x64
    if (a0 == v1) goto label_0x6353a8;                          // 0x00635398: beq $a0, $v1, 0x6353a8
    /* nop */                                                   // 0x0063539c: nop 
    goto label_0x6353c8;                                        // 0x006353a0: b 0x6353c8
    /* nop */                                                   // 0x006353a4: nop 
label_0x6353a8:
    v1 = *(uint8_t*)((s1) + 0xbb2);                             // 0x006353a8: lbu $v1, 0xbb2($s1)
    if (v1 != 0) goto label_0x6353c8;                           // 0x006353ac: bnez $v1, 0x6353c8
    /* nop */                                                   // 0x006353b0: nop 
    goto label_0x6353e4;                                        // 0x006353b4: b 0x6353e4
    a0 = *(int32_t*)((s0) + 0x54);                              // 0x006353b8: lw $a0, 0x54($s0)
label_0x6353bc:
    v1 = *(uint8_t*)((s1) + 0xbb2);                             // 0x006353bc: lbu $v1, 0xbb2($s1)
    if (v1 == 0) goto label_0x636010;                           // 0x006353c0: beqz $v1, 0x636010
    /* nop */                                                   // 0x006353c4: nop 
label_0x6353c8:
    v1 = a1 & 0xff;                                             // 0x006353c8: andi $v1, $a1, 0xff
label_0x6353cc:
    if (v1 == 0) goto label_0x6353e0;                           // 0x006353cc: beqz $v1, 0x6353e0
    /* nop */                                                   // 0x006353d0: nop 
    v1 = 1;                                                     // 0x006353d4: addiu $v1, $zero, 1
    a1 = 0;                                                     // 0x006353d8: move $a1, $zero
    *(uint8_t*)((s1) + 0xbe9) = v1;                             // 0x006353dc: sb $v1, 0xbe9($s1)
label_0x6353e0:
    a0 = *(int32_t*)((s0) + 0x54);                              // 0x006353e0: lw $a0, 0x54($s0)
label_0x6353e4:
    v1 = 0x4780 << 16;                                          // 0x006353e4: lui $v1, 0x4780
    FPU_F5 = v1;  // move to FPU (bit copy)                     // 0x006353e8: mtc1 $v1, $f5
    a2 = *(int32_t*)((s1) + 0xbf8);                             // 0x006353ec: lw $a2, 0xbf8($s1)
    FPU_F4 = *(float*)((gp) + -0x7e10);  // Load float          // 0x006353f0: lwc1 $f4, -0x7e10($gp)
    v1 = 0x3f00 << 16;                                          // 0x006353f4: lui $v1, 0x3f00
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x006353f8: mtc1 $v1, $f3
    FPU_F1 = *(float*)((a0) + 0x114);  // Load float            // 0x006353fc: lwc1 $f1, 0x114($a0)
    FPU_F2 = *(float*)((a0) + 0x110);  // Load float            // 0x00635400: lwc1 $f2, 0x110($a0)
    FPU_F0 = *(float*)((a0) + 0x118);  // Load float            // 0x00635404: lwc1 $f0, 0x118($a0)
    FPU_F1 = FPU_F5 * FPU_F1;                                   // 0x00635408: mul.s $f1, $f5, $f1
    FPU_F1 = FPU_F1 / FPU_F4;                                   // 0x0063540c: div.s $f1, $f1, $f4
    FPU_F2 = FPU_F5 * FPU_F2;                                   // 0x00635410: mul.s $f2, $f5, $f2
    FPU_F0 = FPU_F5 * FPU_F0;                                   // 0x00635414: mul.s $f0, $f5, $f0
    FPU_F2 = FPU_F2 / FPU_F4;                                   // 0x00635418: div.s $f2, $f2, $f4
    FPU_F0 = FPU_F0 / FPU_F4;                                   // 0x0063541c: div.s $f0, $f0, $f4
    FPU_F1 = FPU_F3 + FPU_F1;                                   // 0x00635420: add.s $f1, $f3, $f1
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00635424: cvt.w.s $f1, $f1
    FPU_F2 = FPU_F3 + FPU_F2;                                   // 0x00635428: add.s $f2, $f3, $f2
    FPU_F0 = FPU_F3 + FPU_F0;                                   // 0x0063542c: add.s $f0, $f3, $f0
    FPU_F2 = (int32_t)FPU_F2;  // float -> int                  // 0x00635430: cvt.w.s $f2, $f2
    a0 = FPU_F1;  // move from FPU (bit copy)                   // 0x00635434: mfc1 $a0, $f1
    v1 = FPU_F2;  // move from FPU (bit copy)                   // 0x00635438: mfc1 $v1, $f2
    a0 = (int64_t)a0 << 0x30;                                   // 0x0063543c: dsll32 $a0, $a0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00635440: dsra32 $a0, $a0, 0x10
    v1 = (int64_t)v1 << 0x30;                                   // 0x00635444: dsll32 $v1, $v1, 0x10
    a0 = a0 & 0xffff;                                           // 0x00635448: andi $a0, $a0, 0xffff
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0063544c: dsra32 $v1, $v1, 0x10
    s3 = (int64_t)a0 << 0x30;                                   // 0x00635450: dsll32 $s3, $a0, 0x10
    v1 = v1 & 0xffff;                                           // 0x00635454: andi $v1, $v1, 0xffff
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00635458: cvt.w.s $f0, $f0
    v1 = (int64_t)v1 << 0x30;                                   // 0x0063545c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00635460: dsra32 $v1, $v1, 0x10
    s3 = (int64_t)s3 >> 0x30;                                   // 0x00635464: dsra32 $s3, $s3, 0x10
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00635468: mfc1 $a0, $f0
    /* nop */                                                   // 0x0063546c: nop 
    a0 = (int64_t)a0 << 0x30;                                   // 0x00635470: dsll32 $a0, $a0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00635474: dsra32 $a0, $a0, 0x10
    a0 = a0 & 0xffff;                                           // 0x00635478: andi $a0, $a0, 0xffff
    s2 = (int64_t)a0 << 0x30;                                   // 0x0063547c: dsll32 $s2, $a0, 0x10
    if (a2 == 0) goto label_0x6354a4;                           // 0x00635480: beqz $a2, 0x6354a4
    s2 = (int64_t)s2 >> 0x30;                                   // 0x00635484: dsra32 $s2, $s2, 0x10
    a0 = *(int8_t*)(a2);                                        // 0x00635488: lb $a0, 0($a2)
    if (a0 == 0) goto label_0x6354a0;                           // 0x0063548c: beqz $a0, 0x6354a0
    /* nop */                                                   // 0x00635490: nop 
    a0 = *(int32_t*)((a2) + 0x34);                              // 0x00635494: lw $a0, 0x34($a2)
    if (a0 != 0) goto label_0x6354a8;                           // 0x00635498: bnez $a0, 0x6354a8
    a0 = a1 & 0xff;                                             // 0x0063549c: andi $a0, $a1, 0xff
label_0x6354a0:
    *(uint32_t*)((s1) + 0xbf8) = 0;                             // 0x006354a0: sw $zero, 0xbf8($s1)
label_0x6354a4:
    a0 = a1 & 0xff;                                             // 0x006354a4: andi $a0, $a1, 0xff
label_0x6354a8:
    at = ((unsigned)a0 < (unsigned)7) ? 1 : 0;                  // 0x006354a8: sltiu $at, $a0, 7
    if (at == 0) goto label_0x636010;                           // 0x006354ac: beqz $at, 0x636010
    /* nop */                                                   // 0x006354b0: nop 
    a1 = 0x75 << 16;                                            // 0x006354b4: lui $a1, 0x75
    a0 = a0 << 2;                                               // 0x006354b8: sll $a0, $a0, 2
    a1 = 0x007532b0;  // a1 + 0x32b0                            // 0x006354bc: addiu $a1, $a1, 0x32b0
    a0 = a0 + a1;                                               // 0x006354c0: addu $a0, $a0, $a1
    a0 = *(int32_t*)(a0);                                       // 0x006354c4: lw $a0, 0($a0)
    /* indirect jump via a0 (switch / jump table) */            // 0x006354c8: jr $a0
    /* nop */                                                   // 0x006354cc: nop 
label_0x6354d0:
    a0 = *(uint8_t*)((s1) + 0xbe9);                             // 0x006354d0: lbu $a0, 0xbe9($s1)
    if (a0 == 0) goto label_0x635550;                           // 0x006354d4: beqz $a0, 0x635550
    /* nop */                                                   // 0x006354d8: nop 
    *(uint8_t*)((s1) + 0xbe9) = 0;                              // 0x006354dc: sb $zero, 0xbe9($s1)
    at = 0x49 << 16;                                            // 0x006354e0: lui $at, 0x49
    a0 = g_004912c8;  // Global at 0x004912c8                   // 0x006354e4: lb $a0, 0x12c8($at)
    if (a0 == 0) goto label_0x63554c;                           // 0x006354e8: beqz $a0, 0x63554c
    a0 = 0xa;                                                   // 0x006354ec: addiu $a0, $zero, 0xa
    a0 = *(int32_t*)((s1) + 0xb78);                             // 0x006354f0: lw $a0, 0xb78($s1)
    if (a0 <= 0) goto label_0x63553c;                           // 0x006354f4: blez $a0, 0x63553c
    /* nop */                                                   // 0x006354f8: nop 
    *(uint16_t*)((s1) + 0xbea) = a0;                            // 0x006354fc: sh $a0, 0xbea($s1)
    at = 0x31 << 16;                                            // 0x00635500: lui $at, 0x31
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x00635504: lbu $a0, 0x37ac($at)
    if (a0 == 0) goto label_0x63552c;                           // 0x00635508: beqz $a0, 0x63552c
    /* nop */                                                   // 0x0063550c: nop 
    a1 = *(int16_t*)((s1) + 0xbea);                             // 0x00635510: lh $a1, 0xbea($s1)
    if (a1 >= 0) goto label_0x635530;                           // 0x00635514: bgez $a1, 0x635530
    a0 = a1 >> 1;                                               // 0x00635518: sra $a0, $a1, 1
    a0 = a1 + 1;                                                // 0x0063551c: addiu $a0, $a1, 1
    a0 = a0 >> 1;                                               // 0x00635520: sra $a0, $a0, 1
    goto label_0x635534;                                        // 0x00635524: b 0x635534
    a0 = a0 + 1;                                                // 0x00635528: addiu $a0, $a0, 1
label_0x63552c:
    a0 = *(int16_t*)((s1) + 0xbea);                             // 0x0063552c: lh $a0, 0xbea($s1)
label_0x635530:
    a0 = a0 + 1;                                                // 0x00635530: addiu $a0, $a0, 1
label_0x635534:
    goto label_0x635550;                                        // 0x00635534: b 0x635550
    *(uint16_t*)((s1) + 0xbea) = a0;                            // 0x00635538: sh $a0, 0xbea($s1)
label_0x63553c:
    a0 = 0xa;                                                   // 0x0063553c: addiu $a0, $zero, 0xa
    goto label_0x635550;                                        // 0x00635540: b 0x635550
    *(uint16_t*)((s1) + 0xbea) = a0;                            // 0x00635544: sh $a0, 0xbea($s1)
    a0 = 0xa;                                                   // 0x00635548: addiu $a0, $zero, 0xa
label_0x63554c:
    *(uint16_t*)((s1) + 0xbea) = a0;                            // 0x0063554c: sh $a0, 0xbea($s1)
label_0x635550:
    a0 = *(uint8_t*)((s1) + 0xbe9);                             // 0x00635550: lbu $a0, 0xbe9($s1)
    if (a0 != 0) goto label_0x636010;                           // 0x00635554: bnez $a0, 0x636010
    /* nop */                                                   // 0x00635558: nop 
    a0 = *(int16_t*)((s1) + 0xbea);                             // 0x0063555c: lh $a0, 0xbea($s1)
    if (a0 == 0) goto label_0x636010;                           // 0x00635560: beqz $a0, 0x636010
    /* nop */                                                   // 0x00635564: nop 
    *(uint16_t*)((sp) + 0x118) = v1;                            // 0x00635568: sh $v1, 0x118($sp)
    a0 = s1;                                                    // 0x0063556c: move $a0, $s1
    a1 = sp + 0x118;                                            // 0x00635570: addiu $a1, $sp, 0x118
    *(uint16_t*)((sp) + 0x11a) = s3;                            // 0x00635574: sh $s3, 0x11a($sp)
    func_00634f40();  // 634f40                                 // 0x00635578: jal 0x634f40
    *(uint16_t*)((sp) + 0x11c) = s2;                            // 0x0063557c: sh $s2, 0x11c($sp)
    v1 = *(int16_t*)((s1) + 0xbea);                             // 0x00635580: lh $v1, 0xbea($s1)
    if (v1 != 0) goto label_0x636010;                           // 0x00635584: bnez $v1, 0x636010
    /* nop */                                                   // 0x00635588: nop 
    func_00635240();  // 635240                                 // 0x0063558c: jal 0x635240
    a0 = s1;                                                    // 0x00635590: move $a0, $s1
    goto label_0x636010;                                        // 0x00635594: b 0x636010
    /* nop */                                                   // 0x00635598: nop 
label_0x63559c:
    v0 = 0x447a << 16;                                          // 0x0063559c: lui $v0, 0x447a
    a0 = s1;                                                    // 0x006355a0: move $a0, $s1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006355a4: mtc1 $v0, $f12
    a1 = 1;                                                     // 0x006355a8: addiu $a1, $zero, 1
    a2 = -0x8000;                                               // 0x006355ac: addiu $a2, $zero, -0x8000
    func_006328d0();  // 6328d0                                 // 0x006355b0: jal 0x6328d0
    a3 = 0;                                                     // 0x006355b4: move $a3, $zero
    v1 = *(uint8_t*)((s1) + 0xbe9);                             // 0x006355b8: lbu $v1, 0xbe9($s1)
    if (v1 != 0) goto label_0x635664;                           // 0x006355bc: bnez $v1, 0x635664
    /* nop */                                                   // 0x006355c0: nop 
    v1 = *(int16_t*)((s1) + 0xbea);                             // 0x006355c4: lh $v1, 0xbea($s1)
    if (v1 == 0) goto label_0x6355e4;                           // 0x006355c8: beqz $v1, 0x6355e4
    /* nop */                                                   // 0x006355cc: nop 
    a0 = s1;                                                    // 0x006355d0: move $a0, $s1
    func_00635270();  // 635270                                 // 0x006355d4: jal 0x635270
    a1 = 0;                                                     // 0x006355d8: move $a1, $zero
    goto label_0x636010;                                        // 0x006355dc: b 0x636010
    /* nop */                                                   // 0x006355e0: nop 
label_0x6355e4:
    v1 = *(int16_t*)((s1) + 0xc40);                             // 0x006355e4: lh $v1, 0xc40($s1)
    if (v1 != 0) goto label_0x635658;                           // 0x006355e8: bnez $v1, 0x635658
    /* nop */                                                   // 0x006355ec: nop 
    v1 = *(int32_t*)((s1) + 0xbf8);                             // 0x006355f0: lw $v1, 0xbf8($s1)
    if (v1 != 0) goto label_0x635604;                           // 0x006355f4: bnez $v1, 0x635604
    /* nop */                                                   // 0x006355f8: nop 
    if (v0 == 0) goto label_0x636010;                           // 0x006355fc: beqz $v0, 0x636010
    /* nop */                                                   // 0x00635600: nop 
label_0x635604:
    *(uint32_t*)((s1) + 0xbf8) = v0;                            // 0x00635604: sw $v0, 0xbf8($s1)
    a0 = 1;                                                     // 0x00635608: addiu $a0, $zero, 1
    *(uint16_t*)((s1) + 0xbea) = a0;                            // 0x0063560c: sh $a0, 0xbea($s1)
    at = 0x31 << 16;                                            // 0x00635610: lui $at, 0x31
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x00635614: lbu $v0, 0x37ac($at)
    s4 = 2;                                                     // 0x00635618: addiu $s4, $zero, 2
    func_001ae5c0();  // 1ae5c0                                 // 0x0063561c: jal 0x1ae5c0
    if (v0 == 0) s4 = a0;                                       // 0x00635620: movz $s4, $a0, $v0
    v1 = v0 & 0xffff;                                           // 0x00635624: andi $v1, $v0, 0xffff
    v0 = 0x78;                                                  // 0x00635628: addiu $v0, $zero, 0x78
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0063562c: div $zero, $v1, $v0
    /* nop */                                                   // 0x00635630: nop 
    /* nop */                                                   // 0x00635634: nop 
    v0 = hi;                                                    // 0x00635638: mfhi $v0
    v0 = v0 + 0x1e;                                             // 0x0063563c: addiu $v0, $v0, 0x1e
    lo = v0 / s4; hi = v0 % s4;                                 // 0x00635640: div $zero, $v0, $s4
    /* nop */                                                   // 0x00635644: nop 
    /* nop */                                                   // 0x00635648: nop 
    v0 = lo;                                                    // 0x0063564c: mflo $v0
    goto label_0x635664;                                        // 0x00635650: b 0x635664
    *(uint16_t*)((s1) + 0xc40) = v0;                            // 0x00635654: sh $v0, 0xc40($s1)
label_0x635658:
    v1 = v1 + -1;                                               // 0x00635658: addiu $v1, $v1, -1
    goto label_0x636010;                                        // 0x0063565c: b 0x636010
    *(uint16_t*)((s1) + 0xc40) = v1;                            // 0x00635660: sh $v1, 0xc40($s1)
label_0x635664:
    a1 = *(int32_t*)((s1) + 0xbf8);                             // 0x00635664: lw $a1, 0xbf8($s1)
    if (a1 == 0) goto label_0x6357d4;                           // 0x00635668: beqz $a1, 0x6357d4
    /* nop */                                                   // 0x0063566c: nop 
    v1 = *(int32_t*)((s1) + 0x34);                              // 0x00635670: lw $v1, 0x34($s1)
    v0 = sp + 0xc8;                                             // 0x00635674: addiu $v0, $sp, 0xc8
    v1 = *(int32_t*)((v1) + 0x870);                             // 0x00635678: lw $v1, 0x870($v1)
    FPU_F2 = *(float*)((v1) + 0x30);  // Load float             // 0x0063567c: lwc1 $f2, 0x30($v1)
    FPU_F1 = *(float*)((v1) + 0x34);  // Load float             // 0x00635680: lwc1 $f1, 0x34($v1)
    FPU_F0 = *(float*)((v1) + 0x38);  // Load float             // 0x00635684: lwc1 $f0, 0x38($v1)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x00635688: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x0063568c: swc1 $f1, 4($v0)
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x00635690: swc1 $f0, 8($v0)
    v0 = *(int32_t*)((a1) + 0x34);                              // 0x00635694: lw $v0, 0x34($a1)
    if (v0 != 0) goto label_0x6356c4;                           // 0x00635698: bnez $v0, 0x6356c4
    a0 = v0 + 0x820;                                            // 0x0063569c: addiu $a0, $v0, 0x820
    FPU_F2 = *(float*)((a1) + 0x38);  // Load float             // 0x006356a0: lwc1 $f2, 0x38($a1)
    v0 = sp + 0xb8;                                             // 0x006356a4: addiu $v0, $sp, 0xb8
    FPU_F1 = *(float*)((a1) + 0x3c);  // Load float             // 0x006356a8: lwc1 $f1, 0x3c($a1)
    FPU_F0 = *(float*)((a1) + 0x40);  // Load float             // 0x006356ac: lwc1 $f0, 0x40($a1)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x006356b0: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x006356b4: swc1 $f1, 4($v0)
    goto label_0x63571c;                                        // 0x006356b8: b 0x63571c
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x006356bc: swc1 $f0, 8($v0)
    a0 = v0 + 0x820;                                            // 0x006356c0: addiu $a0, $v0, 0x820
label_0x6356c4:
    v0 = *(int32_t*)((v0) + 0x820);                             // 0x006356c4: lw $v0, 0x820($v0)
    if (v0 == 0) goto label_0x635700;                           // 0x006356c8: beqz $v0, 0x635700
    /* nop */                                                   // 0x006356cc: nop 
    v1 = *(uint8_t*)((a1) + 0x54e);                             // 0x006356d0: lbu $v1, 0x54e($a1)
    v0 = sp + 0xb8;                                             // 0x006356d4: addiu $v0, $sp, 0xb8
    v1 = v1 << 2;                                               // 0x006356d8: sll $v1, $v1, 2
    v1 = a0 + v1;                                               // 0x006356dc: addu $v1, $a0, $v1
    v1 = *(int32_t*)(v1);                                       // 0x006356e0: lw $v1, 0($v1)
    FPU_F2 = *(float*)((v1) + 0x30);  // Load float             // 0x006356e4: lwc1 $f2, 0x30($v1)
    FPU_F1 = *(float*)((v1) + 0x34);  // Load float             // 0x006356e8: lwc1 $f1, 0x34($v1)
    FPU_F0 = *(float*)((v1) + 0x38);  // Load float             // 0x006356ec: lwc1 $f0, 0x38($v1)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x006356f0: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x006356f4: swc1 $f1, 4($v0)
    goto label_0x63571c;                                        // 0x006356f8: b 0x63571c
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x006356fc: swc1 $f0, 8($v0)
label_0x635700:
    FPU_F2 = *(float*)((a1) + 0x38);  // Load float             // 0x00635700: lwc1 $f2, 0x38($a1)
    v0 = sp + 0xb8;                                             // 0x00635704: addiu $v0, $sp, 0xb8
    FPU_F1 = *(float*)((a1) + 0x3c);  // Load float             // 0x00635708: lwc1 $f1, 0x3c($a1)
    FPU_F0 = *(float*)((a1) + 0x40);  // Load float             // 0x0063570c: lwc1 $f0, 0x40($a1)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x00635710: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x00635714: swc1 $f1, 4($v0)
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x00635718: swc1 $f0, 8($v0)
label_0x63571c:
    FPU_F5 = *(float*)((sp) + 0xb8);  // Load float             // 0x0063571c: lwc1 $f5, 0xb8($sp)
    a0 = sp + 0xc8;                                             // 0x00635720: addiu $a0, $sp, 0xc8
    FPU_F4 = *(float*)((sp) + 0xc8);  // Load float             // 0x00635724: lwc1 $f4, 0xc8($sp)
    a1 = sp + 0xb8;                                             // 0x00635728: addiu $a1, $sp, 0xb8
    FPU_F3 = *(float*)((sp) + 0xbc);  // Load float             // 0x0063572c: lwc1 $f3, 0xbc($sp)
    FPU_F2 = *(float*)((sp) + 0xcc);  // Load float             // 0x00635730: lwc1 $f2, 0xcc($sp)
    FPU_F1 = *(float*)((sp) + 0xc0);  // Load float             // 0x00635734: lwc1 $f1, 0xc0($sp)
    FPU_F0 = *(float*)((sp) + 0xd0);  // Load float             // 0x00635738: lwc1 $f0, 0xd0($sp)
    FPU_F4 = FPU_F5 - FPU_F4;                                   // 0x0063573c: sub.s $f4, $f5, $f4
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x00635740: sub.s $f2, $f3, $f2
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00635744: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0xd8) = FPU_F4;  // Store float            // 0x00635748: swc1 $f4, 0xd8($sp)
    *(float*)((sp) + 0xdc) = FPU_F2;  // Store float            // 0x0063574c: swc1 $f2, 0xdc($sp)
    func_00349ed0();  // 349ed0                                 // 0x00635750: jal 0x349ed0
    *(float*)((sp) + 0xe0) = FPU_F0;  // Store float            // 0x00635754: swc1 $f0, 0xe0($sp)
    s4 = (int64_t)v0 << 0x30;                                   // 0x00635758: dsll32 $s4, $v0, 0x10
    a0 = sp + 0xd8;                                             // 0x0063575c: addiu $a0, $sp, 0xd8
    func_00191a70();  // 191a70                                 // 0x00635760: jal 0x191a70
    s4 = (int64_t)s4 >> 0x30;                                   // 0x00635764: dsra32 $s4, $s4, 0x10
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x00635768: lh $v0, 0x92($s1)
    v1 = (int64_t)s4 << 0x30;                                   // 0x0063576c: dsll32 $v1, $s4, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00635770: dsra32 $v1, $v1, 0x10
    FPU_F22 = FPU_F0;                                           // 0x00635774: mov.s $f22, $f0
    v0 = v1 - v0;                                               // 0x00635778: subu $v0, $v1, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x0063577c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00635780: dsra32 $v0, $v0, 0x10
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00635784: mtc1 $v0, $f0
    func_00191e50();  // 191e50                                 // 0x00635788: jal 0x191e50
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0063578c: cvt.s.w $f12, $f0
    v0 = 0x4680 << 16;                                          // 0x00635790: lui $v0, 0x4680
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00635794: mtc1 $v0, $f12
    func_00191e50();  // 191e50                                 // 0x00635798: jal 0x191e50
    FPU_F21 = FPU_F0;                                           // 0x0063579c: mov.s $f21, $f0
    FPU_cond = (FPU_F21 <= FPU_F0);                             // 0x006357a0: c.le.s $f21, $f0
    if (FPU_cond) goto label_0x6357b8;                          // 0x006357a4: bc1t 0x6357b8
    v0 = 0x447a << 16;                                          // 0x006357a8: lui $v0, 0x447a
    *(uint16_t*)((s1) + 0xbea) = 0;                             // 0x006357ac: sh $zero, 0xbea($s1)
    *(uint16_t*)((s1) + 0xc40) = 0;                             // 0x006357b0: sh $zero, 0xc40($s1)
    v0 = 0x447a << 16;                                          // 0x006357b4: lui $v0, 0x447a
label_0x6357b8:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006357b8: mtc1 $v0, $f0
    /* nop */                                                   // 0x006357bc: nop 
    FPU_cond = (FPU_F22 <= FPU_F0);                             // 0x006357c0: c.le.s $f22, $f0
    if (FPU_cond) goto label_0x6357d4;                          // 0x006357c4: bc1t 0x6357d4
    /* nop */                                                   // 0x006357c8: nop 
    *(uint16_t*)((s1) + 0xbea) = 0;                             // 0x006357cc: sh $zero, 0xbea($s1)
    *(uint16_t*)((s1) + 0xc40) = 0;                             // 0x006357d0: sh $zero, 0xc40($s1)
label_0x6357d4:
    v0 = *(int16_t*)((s1) + 0xbea);                             // 0x006357d4: lh $v0, 0xbea($s1)
    if (v0 != 0) goto label_0x6358b8;                           // 0x006357d8: bnez $v0, 0x6358b8
    /* nop */                                                   // 0x006357dc: nop 
    v0 = *(int16_t*)((s1) + 0xc40);                             // 0x006357e0: lh $v0, 0xc40($s1)
    if (v0 != 0) goto label_0x6358b0;                           // 0x006357e4: bnez $v0, 0x6358b0
    /* nop */                                                   // 0x006357e8: nop 
    v0 = 0x447a << 16;                                          // 0x006357ec: lui $v0, 0x447a
    a1 = 1;                                                     // 0x006357f0: addiu $a1, $zero, 1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006357f4: mtc1 $v0, $f12
    a0 = s1;                                                    // 0x006357f8: move $a0, $s1
    a2 = -0x8000;                                               // 0x006357fc: addiu $a2, $zero, -0x8000
    func_006328d0();  // 6328d0                                 // 0x00635800: jal 0x6328d0
    a3 = a1;                                                    // 0x00635804: move $a3, $a1
    v1 = *(int32_t*)((s1) + 0xbf8);                             // 0x00635808: lw $v1, 0xbf8($s1)
    if (v0 != v1) goto label_0x635838;                          // 0x0063580c: bne $v0, $v1, 0x635838
    /* nop */                                                   // 0x00635810: nop 
    v0 = 0x447a << 16;                                          // 0x00635814: lui $v0, 0x447a
    a0 = s1;                                                    // 0x00635818: move $a0, $s1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0063581c: mtc1 $v0, $f12
    a1 = 1;                                                     // 0x00635820: addiu $a1, $zero, 1
    a2 = -0x8000;                                               // 0x00635824: addiu $a2, $zero, -0x8000
    func_006328d0();  // 6328d0                                 // 0x00635828: jal 0x6328d0
    a3 = 0;                                                     // 0x0063582c: move $a3, $zero
    goto label_0x635860;                                        // 0x00635830: b 0x635860
    *(uint8_t*)((s1) + 0xbe9) = 0;                              // 0x00635834: sb $zero, 0xbe9($s1)
label_0x635838:
    if (v0 != 0) goto label_0x63585c;                           // 0x00635838: bnez $v0, 0x63585c
    /* nop */                                                   // 0x0063583c: nop 
    v0 = 0x447a << 16;                                          // 0x00635840: lui $v0, 0x447a
    a0 = s1;                                                    // 0x00635844: move $a0, $s1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00635848: mtc1 $v0, $f12
    a1 = 1;                                                     // 0x0063584c: addiu $a1, $zero, 1
    a2 = -0x8000;                                               // 0x00635850: addiu $a2, $zero, -0x8000
    func_006328d0();  // 6328d0                                 // 0x00635854: jal 0x6328d0
    a3 = 0;                                                     // 0x00635858: move $a3, $zero
label_0x63585c:
    *(uint8_t*)((s1) + 0xbe9) = 0;                              // 0x0063585c: sb $zero, 0xbe9($s1)
label_0x635860:
    at = 0x31 << 16;                                            // 0x00635860: lui $at, 0x31
    *(uint32_t*)((s1) + 0xbf8) = v0;                            // 0x00635864: sw $v0, 0xbf8($s1)
    s4 = 2;                                                     // 0x00635868: addiu $s4, $zero, 2
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x0063586c: lbu $v0, 0x37ac($at)
    a0 = 1;                                                     // 0x00635870: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x00635874: jal 0x1ae5c0
    if (v0 == 0) s4 = a0;                                       // 0x00635878: movz $s4, $a0, $v0
    v1 = v0 & 0xffff;                                           // 0x0063587c: andi $v1, $v0, 0xffff
    v0 = 0x78;                                                  // 0x00635880: addiu $v0, $zero, 0x78
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00635884: div $zero, $v1, $v0
    /* nop */                                                   // 0x00635888: nop 
    /* nop */                                                   // 0x0063588c: nop 
    v0 = hi;                                                    // 0x00635890: mfhi $v0
    v0 = v0 + 0x1e;                                             // 0x00635894: addiu $v0, $v0, 0x1e
    lo = v0 / s4; hi = v0 % s4;                                 // 0x00635898: div $zero, $v0, $s4
    /* nop */                                                   // 0x0063589c: nop 
    /* nop */                                                   // 0x006358a0: nop 
    v0 = lo;                                                    // 0x006358a4: mflo $v0
    goto label_0x6358b8;                                        // 0x006358a8: b 0x6358b8
    *(uint16_t*)((s1) + 0xc40) = v0;                            // 0x006358ac: sh $v0, 0xc40($s1)
label_0x6358b0:
    v0 = v0 + -1;                                               // 0x006358b0: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0xc40) = v0;                            // 0x006358b4: sh $v0, 0xc40($s1)
label_0x6358b8:
    a0 = *(int32_t*)((s1) + 0xbf8);                             // 0x006358b8: lw $a0, 0xbf8($s1)
    if (a0 != 0) goto label_0x6358e0;                           // 0x006358bc: bnez $a0, 0x6358e0
    /* nop */                                                   // 0x006358c0: nop 
    v0 = 1;                                                     // 0x006358c4: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x006358c8: move $a0, $s1
    *(uint8_t*)((s1) + 0xbe9) = v0;                             // 0x006358cc: sb $v0, 0xbe9($s1)
    func_00635270();  // 635270                                 // 0x006358d0: jal 0x635270
    a1 = 0;                                                     // 0x006358d4: move $a1, $zero
    goto label_0x636010;                                        // 0x006358d8: b 0x636010
    /* nop */                                                   // 0x006358dc: nop 
label_0x6358e0:
    a1 = *(uint8_t*)((a0) + 0x54e);                             // 0x006358e0: lbu $a1, 0x54e($a0)
    func_00634ee0();  // 634ee0                                 // 0x006358e4: jal 0x634ee0
    a2 = sp + 0xf8;                                             // 0x006358e8: addiu $a2, $sp, 0xf8
    a1 = *(int32_t*)((s0) + 0x50);                              // 0x006358ec: lw $a1, 0x50($s0)
    func_001911e0();  // 1911e0                                 // 0x006358f0: jal 0x1911e0
    a0 = sp + 0x70;                                             // 0x006358f4: addiu $a0, $sp, 0x70
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006358f8: lw $v0, 0x54($s0)
    a0 = sp + 0xf8;                                             // 0x006358fc: addiu $a0, $sp, 0xf8
    a1 = sp + 0x70;                                             // 0x00635900: addiu $a1, $sp, 0x70
    FPU_F0 = *(float*)((v0) + 0x11c);  // Load float            // 0x00635904: lwc1 $f0, 0x11c($v0)
    *(float*)((sp) + 0x108) = FPU_F0;  // Store float           // 0x00635908: swc1 $f0, 0x108($sp)
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x0063590c: lw $v0, 0x54($s0)
    FPU_F0 = *(float*)((v0) + 0x120);  // Load float            // 0x00635910: lwc1 $f0, 0x120($v0)
    *(float*)((sp) + 0x10c) = FPU_F0;  // Store float           // 0x00635914: swc1 $f0, 0x10c($sp)
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x00635918: lw $v0, 0x54($s0)
    FPU_F0 = *(float*)((v0) + 0x124);  // Load float            // 0x0063591c: lwc1 $f0, 0x124($v0)
    func_001917f0();  // 1917f0                                 // 0x00635920: jal 0x1917f0
    *(float*)((sp) + 0x110) = FPU_F0;  // Store float           // 0x00635924: swc1 $f0, 0x110($sp)
    v0 = sp + 0xa0;                                             // 0x00635928: addiu $v0, $sp, 0xa0
    a0 = sp + 0x118;                                            // 0x0063592c: addiu $a0, $sp, 0x118
    FPU_F3 = *(float*)((sp) + 0xf8);  // Load float             // 0x00635930: lwc1 $f3, 0xf8($sp)
    a1 = sp + 0x108;                                            // 0x00635934: addiu $a1, $sp, 0x108
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x00635938: lwc1 $f2, 0($v0)
    a2 = sp + 0xf8;                                             // 0x0063593c: addiu $a2, $sp, 0xf8
    FPU_F1 = *(float*)((sp) + 0xfc);  // Load float             // 0x00635940: lwc1 $f1, 0xfc($sp)
    FPU_F0 = *(float*)((sp) + 0x100);  // Load float            // 0x00635944: lwc1 $f0, 0x100($sp)
    FPU_F2 = FPU_F3 + FPU_F2;                                   // 0x00635948: add.s $f2, $f3, $f2
    *(float*)((sp) + 0xf8) = FPU_F2;  // Store float            // 0x0063594c: swc1 $f2, 0xf8($sp)
    FPU_F2 = *(float*)((v0) + 4);  // Load float                // 0x00635950: lwc1 $f2, 4($v0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x00635954: add.s $f1, $f1, $f2
    *(float*)((sp) + 0xfc) = FPU_F1;  // Store float            // 0x00635958: swc1 $f1, 0xfc($sp)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x0063595c: lwc1 $f1, 8($v0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00635960: add.s $f0, $f0, $f1
    func_00349f50();  // 349f50                                 // 0x00635964: jal 0x349f50
    *(float*)((sp) + 0x100) = FPU_F0;  // Store float           // 0x00635968: swc1 $f0, 0x100($sp)
    a0 = *(int16_t*)((sp) + 0x118);                             // 0x0063596c: lh $a0, 0x118($sp)
    v1 = (int64_t)s3 << 0x30;                                   // 0x00635970: dsll32 $v1, $s3, 0x10
    s0 = sp + 0x11a;                                            // 0x00635974: addiu $s0, $sp, 0x11a
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00635978: dsra32 $v1, $v1, 0x10
    v0 = 1;                                                     // 0x0063597c: addiu $v0, $zero, 1
    a0 = -a0;                                                   // 0x00635980: negu $a0, $a0
    *(uint16_t*)((sp) + 0x118) = a0;                            // 0x00635984: sh $a0, 0x118($sp)
    a0 = *(int16_t*)(s0);                                       // 0x00635988: lh $a0, 0($s0)
    v1 = a0 - v1;                                               // 0x0063598c: subu $v1, $a0, $v1
    *(uint16_t*)(s0) = v1;                                      // 0x00635990: sh $v1, 0($s0)
    *(uint16_t*)((sp) + 0x11c) = s2;                            // 0x00635994: sh $s2, 0x11c($sp)
    v1 = *(uint8_t*)((s1) + 0xbe9);                             // 0x00635998: lbu $v1, 0xbe9($s1)
    if (v1 == v0) goto label_0x635a70;                          // 0x0063599c: beq $v1, $v0, 0x635a70
    v0 = 1;                                                     // 0x006359a0: addiu $v0, $zero, 1
    v1 = *(int16_t*)((s1) + 0xbf0);                             // 0x006359a4: lh $v1, 0xbf0($s1)
    v0 = *(int16_t*)((sp) + 0x118);                             // 0x006359a8: lh $v0, 0x118($sp)
    v0 = v0 - v1;                                               // 0x006359ac: subu $v0, $v0, $v1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006359b0: mtc1 $v0, $f0
    func_00191e50();  // 191e50                                 // 0x006359b4: jal 0x191e50
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x006359b8: cvt.s.w $f12, $f0
    v1 = *(int16_t*)(s0);                                       // 0x006359bc: lh $v1, 0($s0)
    FPU_F21 = FPU_F0;                                           // 0x006359c0: mov.s $f21, $f0
    v0 = *(int16_t*)((s1) + 0xbf2);                             // 0x006359c4: lh $v0, 0xbf2($s1)
    v0 = v1 - v0;                                               // 0x006359c8: subu $v0, $v1, $v0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006359cc: mtc1 $v0, $f0
    func_00191e50();  // 191e50                                 // 0x006359d0: jal 0x191e50
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x006359d4: cvt.s.w $f12, $f0
    FPU_cond = (FPU_F21 <= FPU_F0);                             // 0x006359d8: c.le.s $f21, $f0
    if (FPU_cond) goto label_0x635a28;                          // 0x006359dc: bc1t 0x635a28
    /* nop */                                                   // 0x006359e0: nop 
    v1 = *(int16_t*)((s1) + 0xbf0);                             // 0x006359e4: lh $v1, 0xbf0($s1)
    v0 = *(int16_t*)((sp) + 0x118);                             // 0x006359e8: lh $v0, 0x118($sp)
    v0 = v0 - v1;                                               // 0x006359ec: subu $v0, $v0, $v1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006359f0: mtc1 $v0, $f0
    func_00191e50();  // 191e50                                 // 0x006359f4: jal 0x191e50
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x006359f8: cvt.s.w $f12, $f0
    v1 = 0x45c0 << 16;                                          // 0x006359fc: lui $v1, 0x45c0
    v0 = 0x3f80 << 16;                                          // 0x00635a00: lui $v0, 0x3f80
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x00635a04: mtc1 $v1, $f2
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00635a08: mtc1 $v0, $f1
    FPU_F2 = FPU_F2 / FPU_F20;                                  // 0x00635a0c: div.s $f2, $f2, $f20
    FPU_F0 = FPU_F0 / FPU_F2;                                   // 0x00635a10: div.s $f0, $f0, $f2
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00635a14: add.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00635a18: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00635a1c: mfc1 $v0, $f0
    goto label_0x635a6c;                                        // 0x00635a20: b 0x635a6c
    *(uint16_t*)((s1) + 0xbea) = v0;                            // 0x00635a24: sh $v0, 0xbea($s1)
label_0x635a28:
    v1 = *(int16_t*)(s0);                                       // 0x00635a28: lh $v1, 0($s0)
    v0 = *(int16_t*)((s1) + 0xbf2);                             // 0x00635a2c: lh $v0, 0xbf2($s1)
    v0 = v1 - v0;                                               // 0x00635a30: subu $v0, $v1, $v0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00635a34: mtc1 $v0, $f0
    func_00191e50();  // 191e50                                 // 0x00635a38: jal 0x191e50
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00635a3c: cvt.s.w $f12, $f0
    v1 = 0x4600 << 16;                                          // 0x00635a40: lui $v1, 0x4600
    v0 = 0x3f80 << 16;                                          // 0x00635a44: lui $v0, 0x3f80
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x00635a48: mtc1 $v1, $f2
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00635a4c: mtc1 $v0, $f1
    FPU_F2 = FPU_F2 / FPU_F20;                                  // 0x00635a50: div.s $f2, $f2, $f20
    FPU_F0 = FPU_F0 / FPU_F2;                                   // 0x00635a54: div.s $f0, $f0, $f2
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00635a58: add.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00635a5c: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00635a60: mfc1 $v0, $f0
    /* nop */                                                   // 0x00635a64: nop 
    *(uint16_t*)((s1) + 0xbea) = v0;                            // 0x00635a68: sh $v0, 0xbea($s1)
label_0x635a6c:
    v0 = 1;                                                     // 0x00635a6c: addiu $v0, $zero, 1
label_0x635a70:
    a0 = s1;                                                    // 0x00635a70: move $a0, $s1
    *(uint8_t*)((s1) + 0xbe9) = v0;                             // 0x00635a74: sb $v0, 0xbe9($s1)
    func_00634f40();  // 634f40                                 // 0x00635a78: jal 0x634f40
    a1 = sp + 0x118;                                            // 0x00635a7c: addiu $a1, $sp, 0x118
    goto label_0x636010;                                        // 0x00635a80: b 0x636010
    /* nop */                                                   // 0x00635a84: nop 
label_0x635a88:
    v1 = *(uint8_t*)((s1) + 0xbe9);                             // 0x00635a88: lbu $v1, 0xbe9($s1)
    v0 = 2;                                                     // 0x00635a8c: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x635b28;                          // 0x00635a90: bne $v1, $v0, 0x635b28
    /* nop */                                                   // 0x00635a94: nop 
    v0 = *(int16_t*)((s1) + 0xbea);                             // 0x00635a98: lh $v0, 0xbea($s1)
    if (v0 == 0) goto label_0x635b28;                           // 0x00635a9c: beqz $v0, 0x635b28
    /* nop */                                                   // 0x00635aa0: nop 
    v1 = v0 + -1;                                               // 0x00635aa4: addiu $v1, $v0, -1
    a0 = s1;                                                    // 0x00635aa8: move $a0, $s1
    v0 = 0x4780 << 16;                                          // 0x00635aac: lui $v0, 0x4780
    *(uint16_t*)((s1) + 0xbea) = v1;                            // 0x00635ab0: sh $v1, 0xbea($s1)
    FPU_F3 = v0;  // move to FPU (bit copy)                     // 0x00635ab4: mtc1 $v0, $f3
    v1 = *(int16_t*)((s1) + 0xbf0);                             // 0x00635ab8: lh $v1, 0xbf0($s1)
    a1 = 0x15;                                                  // 0x00635abc: addiu $a1, $zero, 0x15
    a2 = sp + 0x118;                                            // 0x00635ac0: addiu $a2, $sp, 0x118
    v0 = 0x3f00 << 16;                                          // 0x00635ac4: lui $v0, 0x3f00
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00635ac8: mtc1 $v0, $f0
    v0 = *(int16_t*)((s1) + 0xbec);                             // 0x00635acc: lh $v0, 0xbec($s1)
    v0 = v1 + v0;                                               // 0x00635ad0: addu $v0, $v1, $v0
    *(uint16_t*)((s1) + 0xbf0) = v0;                            // 0x00635ad4: sh $v0, 0xbf0($s1)
    v1 = *(int16_t*)((s1) + 0xbf2);                             // 0x00635ad8: lh $v1, 0xbf2($s1)
    v0 = *(int16_t*)((s1) + 0xbee);                             // 0x00635adc: lh $v0, 0xbee($s1)
    v0 = v1 + v0;                                               // 0x00635ae0: addu $v0, $v1, $v0
    *(uint16_t*)((s1) + 0xbf2) = v0;                            // 0x00635ae4: sh $v0, 0xbf2($s1)
    v0 = *(int16_t*)((s1) + 0xbf0);                             // 0x00635ae8: lh $v0, 0xbf0($s1)
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x00635aec: lwc1 $f1, -0x7e10($gp)
    *(uint16_t*)((sp) + 0x118) = v0;                            // 0x00635af0: sh $v0, 0x118($sp)
    v0 = *(int16_t*)((s1) + 0xbf2);                             // 0x00635af4: lh $v0, 0xbf2($s1)
    *(uint16_t*)((sp) + 0x11a) = v0;                            // 0x00635af8: sh $v0, 0x11a($sp)
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x00635afc: lw $v0, 0x54($s0)
    FPU_F2 = *(float*)((v0) + 0xf0);  // Load float             // 0x00635b00: lwc1 $f2, 0xf0($v0)
    FPU_F2 = FPU_F3 * FPU_F2;                                   // 0x00635b04: mul.s $f2, $f3, $f2
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x00635b08: div.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00635b0c: add.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00635b10: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00635b14: mfc1 $v0, $f0
    func_0055ef50();  // 55ef50                                 // 0x00635b18: jal 0x55ef50
    *(uint16_t*)((sp) + 0x11c) = v0;                            // 0x00635b1c: sh $v0, 0x11c($sp)
    goto label_0x636010;                                        // 0x00635b20: b 0x636010
    /* nop */                                                   // 0x00635b24: nop 
label_0x635b28:
    a0 = 0x48 << 16;                                            // 0x00635b28: lui $a0, 0x48
    v0 = 0x432a << 16;                                          // 0x00635b2c: lui $v0, 0x432a
    a0 = 0x0047ce68;  // a0 + -0x3198                           // 0x00635b30: addiu $a0, $a0, -0x3198
    v1 = sp + 0xf8;                                             // 0x00635b34: addiu $v1, $sp, 0xf8
    FPU_F3 = *(float*)(a0);  // Load float                      // 0x00635b38: lwc1 $f3, 0($a0)
    a1 = 0x15;                                                  // 0x00635b3c: addiu $a1, $zero, 0x15
    FPU_F2 = *(float*)((a0) + 4);  // Load float                // 0x00635b40: lwc1 $f2, 4($a0)
    a2 = sp + 0x108;                                            // 0x00635b44: addiu $a2, $sp, 0x108
    FPU_F1 = *(float*)((a0) + 8);  // Load float                // 0x00635b48: lwc1 $f1, 8($a0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00635b4c: mtc1 $v0, $f0
    *(float*)(v1) = FPU_F3;  // Store float                     // 0x00635b50: swc1 $f3, 0($v1)
    a0 = s1;                                                    // 0x00635b54: move $a0, $s1
    *(float*)((v1) + 4) = FPU_F2;  // Store float               // 0x00635b58: swc1 $f2, 4($v1)
    *(float*)((v1) + 8) = FPU_F1;  // Store float               // 0x00635b5c: swc1 $f1, 8($v1)
    FPU_F1 = *(float*)((sp) + 0xfc);  // Load float             // 0x00635b60: lwc1 $f1, 0xfc($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00635b64: add.s $f0, $f1, $f0
    func_00634ee0();  // 634ee0                                 // 0x00635b68: jal 0x634ee0
    *(float*)((sp) + 0xfc) = FPU_F0;  // Store float            // 0x00635b6c: swc1 $f0, 0xfc($sp)
    a0 = sp + 0x118;                                            // 0x00635b70: addiu $a0, $sp, 0x118
    a1 = sp + 0x108;                                            // 0x00635b74: addiu $a1, $sp, 0x108
    func_00349f50();  // 349f50                                 // 0x00635b78: jal 0x349f50
    a2 = sp + 0xf8;                                             // 0x00635b7c: addiu $a2, $sp, 0xf8
    a0 = *(int16_t*)((sp) + 0x118);                             // 0x00635b80: lh $a0, 0x118($sp)
    a2 = sp + 0x11a;                                            // 0x00635b84: addiu $a2, $sp, 0x11a
    v1 = 2;                                                     // 0x00635b88: addiu $v1, $zero, 2
    a0 = -a0;                                                   // 0x00635b8c: negu $a0, $a0
    *(uint16_t*)((sp) + 0x118) = a0;                            // 0x00635b90: sh $a0, 0x118($sp)
    a1 = *(int16_t*)(a2);                                       // 0x00635b94: lh $a1, 0($a2)
    a0 = *(int16_t*)((s1) + 0x92);                              // 0x00635b98: lh $a0, 0x92($s1)
    a0 = a1 - a0;                                               // 0x00635b9c: subu $a0, $a1, $a0
    *(uint16_t*)(a2) = a0;                                      // 0x00635ba0: sh $a0, 0($a2)
    goto label_0x636010;                                        // 0x00635ba4: b 0x636010
    *(uint8_t*)((s1) + 0xbe9) = v1;                             // 0x00635ba8: sb $v1, 0xbe9($s1)
label_0x635bac:
    v0 = *(int32_t*)((s1) + 0xb78);                             // 0x00635bac: lw $v0, 0xb78($s1)
    if (v0 <= 0) goto label_0x635bfc;                           // 0x00635bb0: blez $v0, 0x635bfc
    /* nop */                                                   // 0x00635bb4: nop 
    *(uint16_t*)((s1) + 0xbea) = v0;                            // 0x00635bb8: sh $v0, 0xbea($s1)
    at = 0x31 << 16;                                            // 0x00635bbc: lui $at, 0x31
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x00635bc0: lbu $v0, 0x37ac($at)
    if (v0 == 0) goto label_0x635be8;                           // 0x00635bc4: beqz $v0, 0x635be8
    /* nop */                                                   // 0x00635bc8: nop 
    v1 = *(int16_t*)((s1) + 0xbea);                             // 0x00635bcc: lh $v1, 0xbea($s1)
    if (v1 >= 0) goto label_0x635bec;                           // 0x00635bd0: bgez $v1, 0x635bec
    v0 = v1 >> 1;                                               // 0x00635bd4: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x00635bd8: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x00635bdc: sra $v0, $v0, 1
    goto label_0x635bf0;                                        // 0x00635be0: b 0x635bf0
    v1 = v0 + 1;                                                // 0x00635be4: addiu $v1, $v0, 1
label_0x635be8:
    v0 = *(int16_t*)((s1) + 0xbea);                             // 0x00635be8: lh $v0, 0xbea($s1)
label_0x635bec:
    v1 = v0 + 1;                                                // 0x00635bec: addiu $v1, $v0, 1
label_0x635bf0:
    v0 = 4;                                                     // 0x00635bf0: addiu $v0, $zero, 4
    *(uint16_t*)((s1) + 0xbea) = v1;                            // 0x00635bf4: sh $v1, 0xbea($s1)
    *(uint8_t*)((s1) + 0xbe9) = v0;                             // 0x00635bf8: sb $v0, 0xbe9($s1)
label_0x635bfc:
    v0 = *(int32_t*)((s1) + 0xb78);                             // 0x00635bfc: lw $v0, 0xb78($s1)
    if (v0 == 0) goto label_0x635dc4;                           // 0x00635c00: beqz $v0, 0x635dc4
    a0 = s1;                                                    // 0x00635c04: move $a0, $s1
    v1 = *(int32_t*)((s1) + 0xb60);                             // 0x00635c08: lw $v1, 0xb60($s1)
    v0 = 1;                                                     // 0x00635c0c: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x635c48;                          // 0x00635c10: beq $v1, $v0, 0x635c48
    /* nop */                                                   // 0x00635c14: nop 
    if (v1 == 0) goto label_0x635c28;                           // 0x00635c18: beqz $v1, 0x635c28
    /* nop */                                                   // 0x00635c1c: nop 
    goto label_0x635c80;                                        // 0x00635c20: b 0x635c80
    a0 = s1;                                                    // 0x00635c24: move $a0, $s1
label_0x635c28:
    FPU_F2 = *(float*)((s1) + 0xb6c);  // Load float            // 0x00635c28: lwc1 $f2, 0xb6c($s1)
    v0 = sp + 0xf8;                                             // 0x00635c2c: addiu $v0, $sp, 0xf8
    FPU_F1 = *(float*)((s1) + 0xb70);  // Load float            // 0x00635c30: lwc1 $f1, 0xb70($s1)
    FPU_F0 = *(float*)((s1) + 0xb74);  // Load float            // 0x00635c34: lwc1 $f0, 0xb74($s1)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x00635c38: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x00635c3c: swc1 $f1, 4($v0)
    goto label_0x635c7c;                                        // 0x00635c40: b 0x635c7c
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x00635c44: swc1 $f0, 8($v0)
label_0x635c48:
    a0 = *(int32_t*)((s1) + 0xb64);                             // 0x00635c48: lw $a0, 0xb64($s1)
    a1 = 0;                                                     // 0x00635c4c: move $a1, $zero
    func_00634ee0();  // 634ee0                                 // 0x00635c50: jal 0x634ee0
    a2 = sp + 0xe8;                                             // 0x00635c54: addiu $a2, $sp, 0xe8
    a0 = *(int32_t*)((s1) + 0xb64);                             // 0x00635c58: lw $a0, 0xb64($s1)
    a1 = 2;                                                     // 0x00635c5c: addiu $a1, $zero, 2
    func_00634ee0();  // 634ee0                                 // 0x00635c60: jal 0x634ee0
    a2 = sp + 0xf8;                                             // 0x00635c64: addiu $a2, $sp, 0xf8
    FPU_F1 = *(float*)((s1) + 0xb68);  // Load float            // 0x00635c68: lwc1 $f1, 0xb68($s1)
    FPU_F0 = *(float*)((sp) + 0xec);  // Load float             // 0x00635c6c: lwc1 $f0, 0xec($sp)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00635c70: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00635c74: add.s $f0, $f0, $f1
    *(float*)((sp) + 0xfc) = FPU_F0;  // Store float            // 0x00635c78: swc1 $f0, 0xfc($sp)
label_0x635c7c:
    a0 = s1;                                                    // 0x00635c7c: move $a0, $s1
label_0x635c80:
    a1 = 0x15;                                                  // 0x00635c80: addiu $a1, $zero, 0x15
    func_00634ee0();  // 634ee0                                 // 0x00635c84: jal 0x634ee0
    a2 = sp + 0x108;                                            // 0x00635c88: addiu $a2, $sp, 0x108
    a1 = *(int32_t*)((s0) + 0x50);                              // 0x00635c8c: lw $a1, 0x50($s0)
    func_001911e0();  // 1911e0                                 // 0x00635c90: jal 0x1911e0
    a0 = sp + 0x70;                                             // 0x00635c94: addiu $a0, $sp, 0x70
    a0 = sp + 0x108;                                            // 0x00635c98: addiu $a0, $sp, 0x108
    func_001917f0();  // 1917f0                                 // 0x00635c9c: jal 0x1917f0
    a1 = sp + 0x70;                                             // 0x00635ca0: addiu $a1, $sp, 0x70
    s4 = sp + 0xa0;                                             // 0x00635ca4: addiu $s4, $sp, 0xa0
    a0 = sp + 0xf8;                                             // 0x00635ca8: addiu $a0, $sp, 0xf8
    FPU_F3 = *(float*)((sp) + 0x108);  // Load float            // 0x00635cac: lwc1 $f3, 0x108($sp)
    a1 = sp + 0x70;                                             // 0x00635cb0: addiu $a1, $sp, 0x70
    FPU_F0 = *(float*)(s4);  // Load float                      // 0x00635cb4: lwc1 $f0, 0($s4)
    s3 = s4 + 4;                                                // 0x00635cb8: addiu $s3, $s4, 4
    FPU_F2 = *(float*)((sp) + 0x10c);  // Load float            // 0x00635cbc: lwc1 $f2, 0x10c($sp)
    s2 = s4 + 8;                                                // 0x00635cc0: addiu $s2, $s4, 8
    FPU_F1 = *(float*)((sp) + 0x110);  // Load float            // 0x00635cc4: lwc1 $f1, 0x110($sp)
    FPU_F0 = FPU_F3 + FPU_F0;                                   // 0x00635cc8: add.s $f0, $f3, $f0
    *(float*)((sp) + 0x108) = FPU_F0;  // Store float           // 0x00635ccc: swc1 $f0, 0x108($sp)
    FPU_F0 = *(float*)((s4) + 4);  // Load float                // 0x00635cd0: lwc1 $f0, 4($s4)
    FPU_F0 = FPU_F2 + FPU_F0;                                   // 0x00635cd4: add.s $f0, $f2, $f0
    *(float*)((sp) + 0x10c) = FPU_F0;  // Store float           // 0x00635cd8: swc1 $f0, 0x10c($sp)
    FPU_F0 = *(float*)((s4) + 8);  // Load float                // 0x00635cdc: lwc1 $f0, 8($s4)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00635ce0: add.s $f0, $f1, $f0
    func_001917f0();  // 1917f0                                 // 0x00635ce4: jal 0x1917f0
    *(float*)((sp) + 0x110) = FPU_F0;  // Store float           // 0x00635ce8: swc1 $f0, 0x110($sp)
    FPU_F0 = *(float*)(s4);  // Load float                      // 0x00635cec: lwc1 $f0, 0($s4)
    a0 = sp + 0x118;                                            // 0x00635cf0: addiu $a0, $sp, 0x118
    FPU_F3 = *(float*)((sp) + 0xf8);  // Load float             // 0x00635cf4: lwc1 $f3, 0xf8($sp)
    a1 = sp + 0x108;                                            // 0x00635cf8: addiu $a1, $sp, 0x108
    FPU_F2 = *(float*)((sp) + 0xfc);  // Load float             // 0x00635cfc: lwc1 $f2, 0xfc($sp)
    a2 = sp + 0xf8;                                             // 0x00635d00: addiu $a2, $sp, 0xf8
    FPU_F1 = *(float*)((sp) + 0x100);  // Load float            // 0x00635d04: lwc1 $f1, 0x100($sp)
    FPU_F0 = FPU_F3 + FPU_F0;                                   // 0x00635d08: add.s $f0, $f3, $f0
    *(float*)((sp) + 0xf8) = FPU_F0;  // Store float            // 0x00635d0c: swc1 $f0, 0xf8($sp)
    FPU_F0 = *(float*)(s3);  // Load float                      // 0x00635d10: lwc1 $f0, 0($s3)
    FPU_F0 = FPU_F2 + FPU_F0;                                   // 0x00635d14: add.s $f0, $f2, $f0
    *(float*)((sp) + 0xfc) = FPU_F0;  // Store float            // 0x00635d18: swc1 $f0, 0xfc($sp)
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x00635d1c: lwc1 $f0, 0($s2)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00635d20: add.s $f0, $f1, $f0
    func_00349f50();  // 349f50                                 // 0x00635d24: jal 0x349f50
    *(float*)((sp) + 0x100) = FPU_F0;  // Store float           // 0x00635d28: swc1 $f0, 0x100($sp)
    v0 = 0x4780 << 16;                                          // 0x00635d2c: lui $v0, 0x4780
    v1 = *(int16_t*)((sp) + 0x118);                             // 0x00635d30: lh $v1, 0x118($sp)
    FPU_F3 = v0;  // move to FPU (bit copy)                     // 0x00635d34: mtc1 $v0, $f3
    a2 = sp + 0x11a;                                            // 0x00635d38: addiu $a2, $sp, 0x11a
    FPU_F0 = *(float*)((gp) + -0x7e10);  // Load float          // 0x00635d3c: lwc1 $f0, -0x7e10($gp)
    a0 = s1;                                                    // 0x00635d40: move $a0, $s1
    v0 = 0x3f00 << 16;                                          // 0x00635d44: lui $v0, 0x3f00
    a1 = sp + 0x118;                                            // 0x00635d48: addiu $a1, $sp, 0x118
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00635d4c: mtc1 $v0, $f2
    v0 = -v1;                                                   // 0x00635d50: negu $v0, $v1
    *(uint16_t*)((sp) + 0x118) = v0;                            // 0x00635d54: sh $v0, 0x118($sp)
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x00635d58: lw $v1, 0x54($s0)
    v0 = *(int16_t*)(a2);                                       // 0x00635d5c: lh $v0, 0($a2)
    FPU_F1 = *(float*)((v1) + 0x114);  // Load float            // 0x00635d60: lwc1 $f1, 0x114($v1)
    FPU_F1 = FPU_F3 * FPU_F1;                                   // 0x00635d64: mul.s $f1, $f3, $f1
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x00635d68: div.s $f0, $f1, $f0
    FPU_F0 = FPU_F2 + FPU_F0;                                   // 0x00635d6c: add.s $f0, $f2, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00635d70: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00635d74: mfc1 $v1, $f0
    /* nop */                                                   // 0x00635d78: nop 
    v1 = (int64_t)v1 << 0x30;                                   // 0x00635d7c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00635d80: dsra32 $v1, $v1, 0x10
    v1 = v1 & 0xffff;                                           // 0x00635d84: andi $v1, $v1, 0xffff
    v0 = v0 - v1;                                               // 0x00635d88: subu $v0, $v0, $v1
    *(uint16_t*)(a2) = v0;                                      // 0x00635d8c: sh $v0, 0($a2)
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x00635d90: lw $v0, 0x54($s0)
    FPU_F0 = *(float*)((gp) + -0x7e10);  // Load float          // 0x00635d94: lwc1 $f0, -0x7e10($gp)
    FPU_F1 = *(float*)((v0) + 0x118);  // Load float            // 0x00635d98: lwc1 $f1, 0x118($v0)
    FPU_F1 = FPU_F3 * FPU_F1;                                   // 0x00635d9c: mul.s $f1, $f3, $f1
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x00635da0: div.s $f0, $f1, $f0
    FPU_F0 = FPU_F2 + FPU_F0;                                   // 0x00635da4: add.s $f0, $f2, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00635da8: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00635dac: mfc1 $v0, $f0
    func_00634f40();  // 634f40                                 // 0x00635db0: jal 0x634f40
    *(uint16_t*)((sp) + 0x11c) = v0;                            // 0x00635db4: sh $v0, 0x11c($sp)
    goto label_0x636010;                                        // 0x00635db8: b 0x636010
    /* nop */                                                   // 0x00635dbc: nop 
    a0 = s1;                                                    // 0x00635dc0: move $a0, $s1
label_0x635dc4:
    func_00635270();  // 635270                                 // 0x00635dc4: jal 0x635270
    a1 = 0;                                                     // 0x00635dc8: move $a1, $zero
    goto label_0x636010;                                        // 0x00635dcc: b 0x636010
    /* nop */                                                   // 0x00635dd0: nop 
label_0x635dd4:
    a0 = *(uint8_t*)((s1) + 0xbe9);                             // 0x00635dd4: lbu $a0, 0xbe9($s1)
    v0 = 5;                                                     // 0x00635dd8: addiu $v0, $zero, 5
    if (a0 == v0) goto label_0x635df8;                          // 0x00635ddc: beq $a0, $v0, 0x635df8
    /* nop */                                                   // 0x00635de0: nop 
    *(uint8_t*)((s1) + 0xbe9) = v0;                             // 0x00635de4: sb $v0, 0xbe9($s1)
    v0 = 1;                                                     // 0x00635de8: addiu $v0, $zero, 1
    *(uint16_t*)((s1) + 0xbea) = v0;                            // 0x00635dec: sh $v0, 0xbea($s1)
    *(uint16_t*)((s1) + 0xbf0) = v1;                            // 0x00635df0: sh $v1, 0xbf0($s1)
    *(uint16_t*)((s1) + 0xbf2) = s3;                            // 0x00635df4: sh $s3, 0xbf2($s1)
label_0x635df8:
    v0 = 0x42fe << 16;                                          // 0x00635df8: lui $v0, 0x42fe
    a2 = (int64_t)v1 << 0x30;                                   // 0x00635dfc: dsll32 $a2, $v1, 0x10
    FPU_F4 = v0;  // move to FPU (bit copy)                     // 0x00635e00: mtc1 $v0, $f4
    v1 = (int64_t)s3 << 0x30;                                   // 0x00635e04: dsll32 $v1, $s3, 0x10
    a3 = *(int16_t*)((s1) + 0xfb6);                             // 0x00635e08: lh $a3, 0xfb6($s1)
    a2 = (int64_t)a2 >> 0x30;                                   // 0x00635e0c: dsra32 $a2, $a2, 0x10
    v0 = 0x4780 << 16;                                          // 0x00635e10: lui $v0, 0x4780
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00635e14: dsra32 $v1, $v1, 0x10
    FPU_F3 = v0;  // move to FPU (bit copy)                     // 0x00635e18: mtc1 $v0, $f3
    a0 = s1;                                                    // 0x00635e1c: move $a0, $s1
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x00635e20: lwc1 $f1, -0x7e10($gp)
    a1 = sp + 0x118;                                            // 0x00635e24: addiu $a1, $sp, 0x118
    v0 = 0x3f00 << 16;                                          // 0x00635e28: lui $v0, 0x3f00
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00635e2c: mtc1 $v0, $f0
    v0 = a3 << 1;                                               // 0x00635e30: sll $v0, $a3, 1
    v0 = v0 + a3;                                               // 0x00635e34: addu $v0, $v0, $a3
    v0 = v0 << 0xb;                                             // 0x00635e38: sll $v0, $v0, 0xb
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00635e3c: mtc1 $v0, $f2
    /* nop */                                                   // 0x00635e40: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00635e44: cvt.s.w $f2, $f2
    FPU_F2 = FPU_F2 / FPU_F4;                                   // 0x00635e48: div.s $f2, $f2, $f4
    FPU_F2 = (int32_t)FPU_F2;  // float -> int                  // 0x00635e4c: cvt.w.s $f2, $f2
    v0 = FPU_F2;  // move from FPU (bit copy)                   // 0x00635e50: mfc1 $v0, $f2
    /* nop */                                                   // 0x00635e54: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x00635e58: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00635e5c: dsra32 $v0, $v0, 0x10
    v0 = a2 + v0;                                               // 0x00635e60: addu $v0, $a2, $v0
    *(uint16_t*)((sp) + 0x118) = v0;                            // 0x00635e64: sh $v0, 0x118($sp)
    v0 = *(int16_t*)((s1) + 0xfb4);                             // 0x00635e68: lh $v0, 0xfb4($s1)
    v0 = v0 << 0xd;                                             // 0x00635e6c: sll $v0, $v0, 0xd
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00635e70: mtc1 $v0, $f2
    /* nop */                                                   // 0x00635e74: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00635e78: cvt.s.w $f2, $f2
    FPU_F2 = FPU_F2 / FPU_F4;                                   // 0x00635e7c: div.s $f2, $f2, $f4
    FPU_F2 = (int32_t)FPU_F2;  // float -> int                  // 0x00635e80: cvt.w.s $f2, $f2
    v0 = FPU_F2;  // move from FPU (bit copy)                   // 0x00635e84: mfc1 $v0, $f2
    /* nop */                                                   // 0x00635e88: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x00635e8c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00635e90: dsra32 $v0, $v0, 0x10
    v0 = v1 - v0;                                               // 0x00635e94: subu $v0, $v1, $v0
    *(uint16_t*)((sp) + 0x11a) = v0;                            // 0x00635e98: sh $v0, 0x11a($sp)
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x00635e9c: lw $v0, 0x54($s0)
    FPU_F2 = *(float*)((v0) + 0xf0);  // Load float             // 0x00635ea0: lwc1 $f2, 0xf0($v0)
    FPU_F2 = FPU_F3 * FPU_F2;                                   // 0x00635ea4: mul.s $f2, $f3, $f2
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x00635ea8: div.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00635eac: add.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00635eb0: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00635eb4: mfc1 $v0, $f0
    func_00634f40();  // 634f40                                 // 0x00635eb8: jal 0x634f40
    *(uint16_t*)((sp) + 0x11c) = v0;                            // 0x00635ebc: sh $v0, 0x11c($sp)
    goto label_0x636010;                                        // 0x00635ec0: b 0x636010
    /* nop */                                                   // 0x00635ec4: nop 
label_0x635ec8:
    v0 = *(uint8_t*)((s1) + 0xfbb);                             // 0x00635ec8: lbu $v0, 0xfbb($s1)
    if (v0 != 0) goto label_0x635ee8;                           // 0x00635ecc: bnez $v0, 0x635ee8
    /* nop */                                                   // 0x00635ed0: nop 
    a0 = s1;                                                    // 0x00635ed4: move $a0, $s1
    func_00635270();  // 635270                                 // 0x00635ed8: jal 0x635270
    a1 = 0;                                                     // 0x00635edc: move $a1, $zero
    goto label_0x636010;                                        // 0x00635ee0: b 0x636010
    /* nop */                                                   // 0x00635ee4: nop 
label_0x635ee8:
    at = 0x49 << 16;                                            // 0x00635ee8: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x00635eec: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x00635ef0: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x00635ef4: addiu $v0, $v0, -0x42d0
    v1 = a0 << 4;                                               // 0x00635ef8: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x00635efc: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x00635f00: sll $v1, $v1, 8
    a0 = v0 + v1;                                               // 0x00635f04: addu $a0, $v0, $v1
    if (a0 != 0) goto label_0x635f2c;                           // 0x00635f08: bnez $a0, 0x635f2c
    /* nop */                                                   // 0x00635f0c: nop 
    v0 = 1;                                                     // 0x00635f10: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x00635f14: move $a0, $s1
    *(uint8_t*)((s1) + 0xbe9) = v0;                             // 0x00635f18: sb $v0, 0xbe9($s1)
    func_00635270();  // 635270                                 // 0x00635f1c: jal 0x635270
    a1 = 0;                                                     // 0x00635f20: move $a1, $zero
    goto label_0x635fa8;                                        // 0x00635f24: b 0x635fa8
    a0 = s1;                                                    // 0x00635f28: move $a0, $s1
label_0x635f2c:
    v1 = *(int32_t*)((a0) + 0x34);                              // 0x00635f2c: lw $v1, 0x34($a0)
    if (v1 != 0) goto label_0x635f58;                           // 0x00635f30: bnez $v1, 0x635f58
    /* nop */                                                   // 0x00635f34: nop 
    FPU_F2 = *(float*)((a0) + 0x38);  // Load float             // 0x00635f38: lwc1 $f2, 0x38($a0)
    v0 = sp + 0xf8;                                             // 0x00635f3c: addiu $v0, $sp, 0xf8
    FPU_F1 = *(float*)((a0) + 0x3c);  // Load float             // 0x00635f40: lwc1 $f1, 0x3c($a0)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x00635f44: lwc1 $f0, 0x40($a0)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x00635f48: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x00635f4c: swc1 $f1, 4($v0)
    goto label_0x635fa4;                                        // 0x00635f50: b 0x635fa4
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x00635f54: swc1 $f0, 8($v0)
label_0x635f58:
    v0 = *(int32_t*)((v1) + 0x820);                             // 0x00635f58: lw $v0, 0x820($v1)
    if (v0 == 0) goto label_0x635f88;                           // 0x00635f5c: beqz $v0, 0x635f88
    /* nop */                                                   // 0x00635f60: nop 
    v1 = *(int32_t*)((v1) + 0x874);                             // 0x00635f64: lw $v1, 0x874($v1)
    v0 = sp + 0xf8;                                             // 0x00635f68: addiu $v0, $sp, 0xf8
    FPU_F2 = *(float*)((v1) + 0x30);  // Load float             // 0x00635f6c: lwc1 $f2, 0x30($v1)
    FPU_F1 = *(float*)((v1) + 0x34);  // Load float             // 0x00635f70: lwc1 $f1, 0x34($v1)
    FPU_F0 = *(float*)((v1) + 0x38);  // Load float             // 0x00635f74: lwc1 $f0, 0x38($v1)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x00635f78: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x00635f7c: swc1 $f1, 4($v0)
    goto label_0x635fa4;                                        // 0x00635f80: b 0x635fa4
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x00635f84: swc1 $f0, 8($v0)
label_0x635f88:
    FPU_F2 = *(float*)((a0) + 0x38);  // Load float             // 0x00635f88: lwc1 $f2, 0x38($a0)
    v0 = sp + 0xf8;                                             // 0x00635f8c: addiu $v0, $sp, 0xf8
    FPU_F1 = *(float*)((a0) + 0x3c);  // Load float             // 0x00635f90: lwc1 $f1, 0x3c($a0)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x00635f94: lwc1 $f0, 0x40($a0)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x00635f98: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x00635f9c: swc1 $f1, 4($v0)
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x00635fa0: swc1 $f0, 8($v0)
label_0x635fa4:
    a0 = s1;                                                    // 0x00635fa4: move $a0, $s1
label_0x635fa8:
    a1 = 0x15;                                                  // 0x00635fa8: addiu $a1, $zero, 0x15
    func_00634ee0();  // 634ee0                                 // 0x00635fac: jal 0x634ee0
    a2 = sp + 0x108;                                            // 0x00635fb0: addiu $a2, $sp, 0x108
    a0 = sp + 0x118;                                            // 0x00635fb4: addiu $a0, $sp, 0x118
    a1 = sp + 0x108;                                            // 0x00635fb8: addiu $a1, $sp, 0x108
    func_00349f50();  // 349f50                                 // 0x00635fbc: jal 0x349f50
    a2 = sp + 0xf8;                                             // 0x00635fc0: addiu $a2, $sp, 0xf8
    v1 = *(int16_t*)((sp) + 0x118);                             // 0x00635fc4: lh $v1, 0x118($sp)
    a1 = sp + 0x11a;                                            // 0x00635fc8: addiu $a1, $sp, 0x11a
    v0 = 6;                                                     // 0x00635fcc: addiu $v0, $zero, 6
    v1 = -v1;                                                   // 0x00635fd0: negu $v1, $v1
    *(uint16_t*)((sp) + 0x118) = v1;                            // 0x00635fd4: sh $v1, 0x118($sp)
    a0 = *(int16_t*)(a1);                                       // 0x00635fd8: lh $a0, 0($a1)
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x00635fdc: lh $v1, 0x92($s1)
    v1 = a0 - v1;                                               // 0x00635fe0: subu $v1, $a0, $v1
    *(uint16_t*)(a1) = v1;                                      // 0x00635fe4: sh $v1, 0($a1)
    v1 = *(uint8_t*)((s1) + 0xbe9);                             // 0x00635fe8: lbu $v1, 0xbe9($s1)
    if (v1 == v0) goto label_0x636000;                          // 0x00635fec: beq $v1, $v0, 0x636000
    v0 = 6;                                                     // 0x00635ff0: addiu $v0, $zero, 6
    v0 = 0xa;                                                   // 0x00635ff4: addiu $v0, $zero, 0xa
    *(uint16_t*)((s1) + 0xbea) = v0;                            // 0x00635ff8: sh $v0, 0xbea($s1)
    v0 = 6;                                                     // 0x00635ffc: addiu $v0, $zero, 6
label_0x636000:
    a0 = s1;                                                    // 0x00636000: move $a0, $s1
    *(uint8_t*)((s1) + 0xbe9) = v0;                             // 0x00636004: sb $v0, 0xbe9($s1)
    func_00634f40();  // 634f40                                 // 0x00636008: jal 0x634f40
    a1 = sp + 0x118;                                            // 0x0063600c: addiu $a1, $sp, 0x118
label_0x636010:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00636010: ld $ra, 0x60($sp)
label_0x636014:
    FPU_F22 = *(float*)((sp) + 8);  // Load float               // 0x00636014: lwc1 $f22, 8($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x00636018: lq $s4, 0x50($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x0063601c: lwc1 $f21, 4($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x00636020: lq $s3, 0x40($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00636024: lwc1 $f20, 0($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x00636028: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0063602c: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00636030: lq $s0, 0x10($sp)
    return;                                                     // 0x00636034: jr $ra
    sp = sp + 0x120;                                            // 0x00636038: addiu $sp, $sp, 0x120
}