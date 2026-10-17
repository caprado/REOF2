void func_00601050() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00601050: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00601054: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00601058: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0060105c: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x00601060: move $s0, $a0
    v1 = *(uint8_t*)((a0) + 0xbbb);                             // 0x00601064: lbu $v1, 0xbbb($a0)
    if (v1 != 0) goto label_0x6013a8;                           // 0x00601068: bnez $v1, 0x6013a8
    FPU_F20 = FPU_F12;                                          // 0x0060106c: mov.s $f20, $f12
    a0 = *(uint16_t*)((s0) + 0x1f2);                            // 0x00601070: lhu $a0, 0x1f2($s0)
    v1 = 0x12e;                                                 // 0x00601074: addiu $v1, $zero, 0x12e
    if (a0 == v1) goto label_0x6013a8;                          // 0x00601078: beq $a0, $v1, 0x6013a8
    v1 = 0x12d;                                                 // 0x0060107c: addiu $v1, $zero, 0x12d
    if (a0 == v1) goto label_0x60137c;                          // 0x00601080: beq $a0, $v1, 0x60137c
    /* nop */                                                   // 0x00601084: nop 
    v1 = 0x12c;                                                 // 0x00601088: addiu $v1, $zero, 0x12c
    if (a0 == v1) goto label_0x6013a8;                          // 0x0060108c: beq $a0, $v1, 0x6013a8
    v1 = 0x100;                                                 // 0x00601090: addiu $v1, $zero, 0x100
    if (a0 == v1) goto label_0x601330;                          // 0x00601094: beq $a0, $v1, 0x601330
    /* nop */                                                   // 0x00601098: nop 
    v1 = 0xfd;                                                  // 0x0060109c: addiu $v1, $zero, 0xfd
    if (a0 == v1) goto label_0x6012e4;                          // 0x006010a0: beq $a0, $v1, 0x6012e4
    v1 = 0xfc;                                                  // 0x006010a4: addiu $v1, $zero, 0xfc
    if (a0 == v1) goto label_0x6012cc;                          // 0x006010a8: beq $a0, $v1, 0x6012cc
    a1 = s0;                                                    // 0x006010ac: move $a1, $s0
    v1 = 0xfb;                                                  // 0x006010b0: addiu $v1, $zero, 0xfb
    if (a0 == v1) goto label_0x601280;                          // 0x006010b4: beq $a0, $v1, 0x601280
    v1 = 0xfa;                                                  // 0x006010b8: addiu $v1, $zero, 0xfa
    if (a0 == v1) goto label_0x601234;                          // 0x006010bc: beq $a0, $v1, 0x601234
    /* nop */                                                   // 0x006010c0: nop 
    v1 = 0x9d;                                                  // 0x006010c4: addiu $v1, $zero, 0x9d
    if (a0 == v1) goto label_0x60121c;                          // 0x006010c8: beq $a0, $v1, 0x60121c
    a1 = s0;                                                    // 0x006010cc: move $a1, $s0
    v1 = 0x9c;                                                  // 0x006010d0: addiu $v1, $zero, 0x9c
    if (a0 == v1) goto label_0x601204;                          // 0x006010d4: beq $a0, $v1, 0x601204
    a1 = s0;                                                    // 0x006010d8: move $a1, $s0
    v1 = 0x9b;                                                  // 0x006010dc: addiu $v1, $zero, 0x9b
    if (a0 == v1) goto label_0x6011e4;                          // 0x006010e0: beq $a0, $v1, 0x6011e4
    v1 = 0x9a;                                                  // 0x006010e4: addiu $v1, $zero, 0x9a
    if (a0 == v1) goto label_0x6011e4;                          // 0x006010e8: beq $a0, $v1, 0x6011e4
    /* nop */                                                   // 0x006010ec: nop 
    v1 = 0x99;                                                  // 0x006010f0: addiu $v1, $zero, 0x99
    if (a0 == v1) goto label_0x6011ac;                          // 0x006010f4: beq $a0, $v1, 0x6011ac
    v1 = 0x98;                                                  // 0x006010f8: addiu $v1, $zero, 0x98
    if (a0 == v1) goto label_0x6011ac;                          // 0x006010fc: beq $a0, $v1, 0x6011ac
    /* nop */                                                   // 0x00601100: nop 
    v1 = 0x97;                                                  // 0x00601104: addiu $v1, $zero, 0x97
    if (a0 == v1) goto label_0x601178;                          // 0x00601108: beq $a0, $v1, 0x601178
    v1 = 0x96;                                                  // 0x0060110c: addiu $v1, $zero, 0x96
    if (a0 == v1) goto label_0x601144;                          // 0x00601110: beq $a0, $v1, 0x601144
    /* nop */                                                   // 0x00601114: nop 
    v1 = 0x64;                                                  // 0x00601118: addiu $v1, $zero, 0x64
    if (a0 == v1) goto label_0x60112c;                          // 0x0060111c: beq $a0, $v1, 0x60112c
    a1 = s0;                                                    // 0x00601120: move $a1, $s0
    goto label_0x6013ac;                                        // 0x00601124: b 0x6013ac
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00601128: ld $ra, 0x20($sp)
label_0x60112c:
    a0 = 4;                                                     // 0x0060112c: addiu $a0, $zero, 4
    a2 = 0xb;                                                   // 0x00601130: addiu $a2, $zero, 0xb
    func_0057d7b0();  // 57d7b0                                 // 0x00601134: jal 0x57d7b0
    a3 = 0;                                                     // 0x00601138: move $a3, $zero
    goto label_0x6013a8;                                        // 0x0060113c: b 0x6013a8
    /* nop */                                                   // 0x00601140: nop 
label_0x601144:
    a0 = 4;                                                     // 0x00601144: addiu $a0, $zero, 4
    a1 = s0;                                                    // 0x00601148: move $a1, $s0
    a2 = 0;                                                     // 0x0060114c: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00601150: jal 0x57d7b0
    a3 = 2;                                                     // 0x00601154: addiu $a3, $zero, 2
    a1 = s0;                                                    // 0x00601158: move $a1, $s0
    a0 = 0x2c;                                                  // 0x0060115c: addiu $a0, $zero, 0x2c
    FPU_F12 = FPU_F20;                                          // 0x00601160: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00601164: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00601168: jal 0x57d7b0
    a3 = 2;                                                     // 0x0060116c: addiu $a3, $zero, 2
    goto label_0x6013a8;                                        // 0x00601170: b 0x6013a8
    /* nop */                                                   // 0x00601174: nop 
label_0x601178:
    a0 = 0x1c;                                                  // 0x00601178: addiu $a0, $zero, 0x1c
    a1 = s0;                                                    // 0x0060117c: move $a1, $s0
    a2 = 0;                                                     // 0x00601180: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00601184: jal 0x57d7b0
    a3 = 2;                                                     // 0x00601188: addiu $a3, $zero, 2
    a1 = s0;                                                    // 0x0060118c: move $a1, $s0
    a0 = 0x3a;                                                  // 0x00601190: addiu $a0, $zero, 0x3a
    FPU_F12 = FPU_F20;                                          // 0x00601194: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00601198: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x0060119c: jal 0x57d7b0
    a3 = 2;                                                     // 0x006011a0: addiu $a3, $zero, 2
    goto label_0x6013a8;                                        // 0x006011a4: b 0x6013a8
    /* nop */                                                   // 0x006011a8: nop 
label_0x6011ac:
    a0 = 2;                                                     // 0x006011ac: addiu $a0, $zero, 2
    a1 = s0;                                                    // 0x006011b0: move $a1, $s0
    a2 = 4;                                                     // 0x006011b4: addiu $a2, $zero, 4
    a3 = a0;                                                    // 0x006011b8: move $a3, $a0
    func_0057d7b0();  // 57d7b0                                 // 0x006011bc: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006011c0: mov.s $f12, $f20
    a1 = s0;                                                    // 0x006011c4: move $a1, $s0
    a0 = 0x7e;                                                  // 0x006011c8: addiu $a0, $zero, 0x7e
    FPU_F12 = FPU_F20;                                          // 0x006011cc: mov.s $f12, $f20
    a2 = 0;                                                     // 0x006011d0: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006011d4: jal 0x57d7b0
    a3 = 2;                                                     // 0x006011d8: addiu $a3, $zero, 2
    goto label_0x6013a8;                                        // 0x006011dc: b 0x6013a8
    /* nop */                                                   // 0x006011e0: nop 
label_0x6011e4:
    a0 = 2;                                                     // 0x006011e4: addiu $a0, $zero, 2
    a1 = s0;                                                    // 0x006011e8: move $a1, $s0
    FPU_F12 = FPU_F20;                                          // 0x006011ec: mov.s $f12, $f20
    a2 = 0;                                                     // 0x006011f0: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006011f4: jal 0x57d7b0
    a3 = a0;                                                    // 0x006011f8: move $a3, $a0
    goto label_0x6013a8;                                        // 0x006011fc: b 0x6013a8
    /* nop */                                                   // 0x00601200: nop 
label_0x601204:
    a0 = 0x14;                                                  // 0x00601204: addiu $a0, $zero, 0x14
    a2 = 3;                                                     // 0x00601208: addiu $a2, $zero, 3
    func_0057d7b0();  // 57d7b0                                 // 0x0060120c: jal 0x57d7b0
    a3 = 0;                                                     // 0x00601210: move $a3, $zero
    goto label_0x6013a8;                                        // 0x00601214: b 0x6013a8
    /* nop */                                                   // 0x00601218: nop 
label_0x60121c:
    a0 = 0x1a;                                                  // 0x0060121c: addiu $a0, $zero, 0x1a
    a2 = 3;                                                     // 0x00601220: addiu $a2, $zero, 3
    func_0057d7b0();  // 57d7b0                                 // 0x00601224: jal 0x57d7b0
    a3 = 0;                                                     // 0x00601228: move $a3, $zero
    goto label_0x6013a8;                                        // 0x0060122c: b 0x6013a8
    /* nop */                                                   // 0x00601230: nop 
label_0x601234:
    a0 = 2;                                                     // 0x00601234: addiu $a0, $zero, 2
    a1 = s0;                                                    // 0x00601238: move $a1, $s0
    a2 = 3;                                                     // 0x0060123c: addiu $a2, $zero, 3
    func_0057d7b0();  // 57d7b0                                 // 0x00601240: jal 0x57d7b0
    a3 = 0;                                                     // 0x00601244: move $a3, $zero
    a0 = 8;                                                     // 0x00601248: addiu $a0, $zero, 8
    a1 = s0;                                                    // 0x0060124c: move $a1, $s0
    a2 = a0;                                                    // 0x00601250: move $a2, $a0
    a3 = 0;                                                     // 0x00601254: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00601258: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x0060125c: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00601260: move $a1, $s0
    a0 = 0x2e;                                                  // 0x00601264: addiu $a0, $zero, 0x2e
    FPU_F12 = FPU_F20;                                          // 0x00601268: mov.s $f12, $f20
    a2 = 3;                                                     // 0x0060126c: addiu $a2, $zero, 3
    func_0057d7b0();  // 57d7b0                                 // 0x00601270: jal 0x57d7b0
    a3 = 0;                                                     // 0x00601274: move $a3, $zero
    goto label_0x6013a8;                                        // 0x00601278: b 0x6013a8
    /* nop */                                                   // 0x0060127c: nop 
label_0x601280:
    a0 = 0x5c;                                                  // 0x00601280: addiu $a0, $zero, 0x5c
    a1 = s0;                                                    // 0x00601284: move $a1, $s0
    a2 = 3;                                                     // 0x00601288: addiu $a2, $zero, 3
    func_0057d7b0();  // 57d7b0                                 // 0x0060128c: jal 0x57d7b0
    a3 = 0;                                                     // 0x00601290: move $a3, $zero
    a0 = 0x90;                                                  // 0x00601294: addiu $a0, $zero, 0x90
    a1 = s0;                                                    // 0x00601298: move $a1, $s0
    a2 = 8;                                                     // 0x0060129c: addiu $a2, $zero, 8
    a3 = 0;                                                     // 0x006012a0: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006012a4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006012a8: mov.s $f12, $f20
    a1 = s0;                                                    // 0x006012ac: move $a1, $s0
    a0 = 0xb4;                                                  // 0x006012b0: addiu $a0, $zero, 0xb4
    FPU_F12 = FPU_F20;                                          // 0x006012b4: mov.s $f12, $f20
    a2 = 3;                                                     // 0x006012b8: addiu $a2, $zero, 3
    func_0057d7b0();  // 57d7b0                                 // 0x006012bc: jal 0x57d7b0
    a3 = 0;                                                     // 0x006012c0: move $a3, $zero
    goto label_0x6013a8;                                        // 0x006012c4: b 0x6013a8
    /* nop */                                                   // 0x006012c8: nop 
label_0x6012cc:
    a0 = 0x1a;                                                  // 0x006012cc: addiu $a0, $zero, 0x1a
    a2 = 9;                                                     // 0x006012d0: addiu $a2, $zero, 9
    func_0057d7b0();  // 57d7b0                                 // 0x006012d4: jal 0x57d7b0
    a3 = 0;                                                     // 0x006012d8: move $a3, $zero
    goto label_0x6013a8;                                        // 0x006012dc: b 0x6013a8
    /* nop */                                                   // 0x006012e0: nop 
label_0x6012e4:
    a0 = 0x40;                                                  // 0x006012e4: addiu $a0, $zero, 0x40
    a1 = s0;                                                    // 0x006012e8: move $a1, $s0
    a2 = 8;                                                     // 0x006012ec: addiu $a2, $zero, 8
    func_0057d7b0();  // 57d7b0                                 // 0x006012f0: jal 0x57d7b0
    a3 = 0;                                                     // 0x006012f4: move $a3, $zero
    a0 = 0x8e;                                                  // 0x006012f8: addiu $a0, $zero, 0x8e
    a1 = s0;                                                    // 0x006012fc: move $a1, $s0
    a2 = 9;                                                     // 0x00601300: addiu $a2, $zero, 9
    a3 = 0;                                                     // 0x00601304: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00601308: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x0060130c: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00601310: move $a1, $s0
    a0 = 0xd2;                                                  // 0x00601314: addiu $a0, $zero, 0xd2
    FPU_F12 = FPU_F20;                                          // 0x00601318: mov.s $f12, $f20
    a2 = 2;                                                     // 0x0060131c: addiu $a2, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00601320: jal 0x57d7b0
    a3 = 0;                                                     // 0x00601324: move $a3, $zero
    goto label_0x6013a8;                                        // 0x00601328: b 0x6013a8
    /* nop */                                                   // 0x0060132c: nop 
label_0x601330:
    a0 = 0xe;                                                   // 0x00601330: addiu $a0, $zero, 0xe
    a1 = s0;                                                    // 0x00601334: move $a1, $s0
    a2 = 9;                                                     // 0x00601338: addiu $a2, $zero, 9
    func_0057d7b0();  // 57d7b0                                 // 0x0060133c: jal 0x57d7b0
    a3 = 0;                                                     // 0x00601340: move $a3, $zero
    a0 = 0x3c;                                                  // 0x00601344: addiu $a0, $zero, 0x3c
    a1 = s0;                                                    // 0x00601348: move $a1, $s0
    a2 = 0xc;                                                   // 0x0060134c: addiu $a2, $zero, 0xc
    a3 = 0;                                                     // 0x00601350: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00601354: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00601358: mov.s $f12, $f20
    a1 = s0;                                                    // 0x0060135c: move $a1, $s0
    a0 = 0x66;                                                  // 0x00601360: addiu $a0, $zero, 0x66
    FPU_F12 = FPU_F20;                                          // 0x00601364: mov.s $f12, $f20
    a2 = 3;                                                     // 0x00601368: addiu $a2, $zero, 3
    func_0057d7b0();  // 57d7b0                                 // 0x0060136c: jal 0x57d7b0
    a3 = 0;                                                     // 0x00601370: move $a3, $zero
    goto label_0x6013a8;                                        // 0x00601374: b 0x6013a8
    /* nop */                                                   // 0x00601378: nop 
label_0x60137c:
    a0 = 1;                                                     // 0x0060137c: addiu $a0, $zero, 1
    a1 = s0;                                                    // 0x00601380: move $a1, $s0
    a2 = 7;                                                     // 0x00601384: addiu $a2, $zero, 7
    func_0057d7b0();  // 57d7b0                                 // 0x00601388: jal 0x57d7b0
    a3 = 0;                                                     // 0x0060138c: move $a3, $zero
    a1 = s0;                                                    // 0x00601390: move $a1, $s0
    a0 = 0x94;                                                  // 0x00601394: addiu $a0, $zero, 0x94
    FPU_F12 = FPU_F20;                                          // 0x00601398: mov.s $f12, $f20
    a2 = 3;                                                     // 0x0060139c: addiu $a2, $zero, 3
    func_0057d7b0();  // 57d7b0                                 // 0x006013a0: jal 0x57d7b0
    a3 = 0;                                                     // 0x006013a4: move $a3, $zero
label_0x6013a8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006013a8: ld $ra, 0x20($sp)
label_0x6013ac:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006013ac: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006013b0: lq $s0, 0x10($sp)
    return;                                                     // 0x006013b4: jr $ra
    sp = sp + 0x30;                                             // 0x006013b8: addiu $sp, $sp, 0x30
}