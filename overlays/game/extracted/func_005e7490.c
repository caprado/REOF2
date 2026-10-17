void func_005e7490() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e7490: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x005e7494: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e7498: sd $ra, 0x10($sp)
    a1 = 1;                                                     // 0x005e749c: addiu $a1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x005e74a0: sq $s0, 0($sp)
    a2 = 0xff;                                                  // 0x005e74a4: addiu $a2, $zero, 0xff
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x005e74a8: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0xbbd) = a1;                             // 0x005e74ac: sb $a1, 0xbbd($a0)
    v1 = 2;                                                     // 0x005e74b0: addiu $v1, $zero, 2
    *(uint8_t*)((a0) + 0x32) = a2;                              // 0x005e74b4: sb $a2, 0x32($a0)
    a2 = *(int32_t*)((a0) + 0xcb0);                             // 0x005e74b8: lw $a2, 0xcb0($a0)
    a2 = a2 | 0x209;                                            // 0x005e74bc: ori $a2, $a2, 0x209
    *(uint32_t*)((a0) + 0xcb0) = a2;                            // 0x005e74c0: sw $a2, 0xcb0($a0)
    t0 = *(uint8_t*)((a0) + 0xa);                               // 0x005e74c4: lbu $t0, 0xa($a0)
    if (t0 == v1) goto label_0x5e75b4;                          // 0x005e74c8: beq $t0, $v1, 0x5e75b4
    s0 = a0;                                                    // 0x005e74cc: move $s0, $a0
    if (t0 == a1) goto label_0x5e7544;                          // 0x005e74d0: beq $t0, $a1, 0x5e7544
    /* nop */                                                   // 0x005e74d4: nop 
    if (t0 == 0) goto label_0x5e74e8;                           // 0x005e74d8: beqz $t0, 0x5e74e8
    /* nop */                                                   // 0x005e74dc: nop 
    goto label_0x5e75f8;                                        // 0x005e74e0: b 0x5e75f8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e74e4: ld $ra, 0x10($sp)
label_0x5e74e8:
    v0 = t0 + 1;                                                // 0x005e74e8: addiu $v0, $t0, 1
    v1 = 0x76 << 16;                                            // 0x005e74ec: lui $v1, 0x76
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e74f0: sb $v0, 0xa($s0)
    v1 = 0x00760673;  // v1 + 0x673                             // 0x005e74f4: addiu $v1, $v1, 0x673
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x005e74f8: sb $zero, 0xbbb($s0)
    v0 = 0x76 << 16;                                            // 0x005e74fc: lui $v0, 0x76
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005e7500: sb $zero, 1($s0)
    v0 = 0x00760654;  // v0 + 0x654                             // 0x005e7504: addiu $v0, $v0, 0x654
    t0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005e7508: lbu $t0, 0xbb0($s0)
    a1 = 0;                                                     // 0x005e750c: move $a1, $zero
    a2 = 0;                                                     // 0x005e7510: move $a2, $zero
    a3 = t0 << 1;                                               // 0x005e7514: sll $a3, $t0, 1
    a3 = a3 + t0;                                               // 0x005e7518: addu $a3, $a3, $t0
    a3 = a3 << 5;                                               // 0x005e751c: sll $a3, $a3, 5
    v1 = v1 + a3;                                               // 0x005e7520: addu $v1, $v1, $a3
    v0 = v0 + a3;                                               // 0x005e7524: addu $v0, $v0, $a3
    v1 = *(uint8_t*)(v1);                                       // 0x005e7528: lbu $v1, 0($v1)
    func_005e94f0();  // 5e94f0                                 // 0x005e752c: jal 0x5e94f0
    *(uint8_t*)(v0) = v1;                                       // 0x005e7530: sb $v1, 0($v0)
    func_0055efb0();  // 55efb0                                 // 0x005e7534: jal 0x55efb0
    a0 = s0;                                                    // 0x005e7538: move $a0, $s0
    goto label_0x5e75f4;                                        // 0x005e753c: b 0x5e75f4
    /* nop */                                                   // 0x005e7540: nop 
label_0x5e7544:
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005e7544: lbu $a3, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x005e7548: lui $v1, 0x76
    v1 = 0x0076065e;  // v1 + 0x65e                             // 0x005e754c: addiu $v1, $v1, 0x65e
    a2 = a3 << 1;                                               // 0x005e7550: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x005e7554: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x005e7558: sll $a2, $a2, 5
    v1 = v1 + a2;                                               // 0x005e755c: addu $v1, $v1, $a2
    v1 = *(uint8_t*)(v1);                                       // 0x005e7560: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x5e75f4;                           // 0x005e7564: beqz $v1, 0x5e75f4
    v1 = t0 + 1;                                                // 0x005e7568: addiu $v1, $t0, 1
    v0 = 0x76 << 16;                                            // 0x005e756c: lui $v0, 0x76
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005e7570: sb $v1, 0xa($s0)
    v0 = 0x00760671;  // v0 + 0x671                             // 0x005e7574: addiu $v0, $v0, 0x671
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005e7578: lbu $a2, 0xbb0($s0)
    v1 = a2 << 1;                                               // 0x005e757c: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x005e7580: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x005e7584: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005e7588: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x005e758c: lbu $v0, 0($v0)
    v1 = (int64_t)v0 << 0x30;                                   // 0x005e7590: dsll32 $v1, $v0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005e7594: dsra32 $v1, $v1, 0x10
    v0 = v1 << 4;                                               // 0x005e7598: sll $v0, $v1, 4
    v0 = v0 - v1;                                               // 0x005e759c: subu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x005e75a0: sll $v0, $v0, 1
    func_00615d30();  // 615d30                                 // 0x005e75a4: jal 0x615d30
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005e75a8: sh $v0, 0xe($s0)
    goto label_0x5e75f4;                                        // 0x005e75ac: b 0x5e75f4
    /* nop */                                                   // 0x005e75b0: nop 
label_0x5e75b4:
    v0 = 0x3f80 << 16;                                          // 0x005e75b4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e75b8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e75bc: jal 0x55eb00
    /* nop */                                                   // 0x005e75c0: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x005e75c4: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x005e75c8: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005e75cc: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005e75d0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005e75d4: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5e75f4;                            // 0x005e75d8: bgtz $v1, 0x5e75f4
    a0 = 7;                                                     // 0x005e75dc: addiu $a0, $zero, 7
    v1 = 2;                                                     // 0x005e75e0: addiu $v1, $zero, 2
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x005e75e4: sb $a0, 8($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x005e75e8: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005e75ec: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005e75f0: sb $zero, 0xb($s0)
label_0x5e75f4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e75f4: ld $ra, 0x10($sp)
label_0x5e75f8:
    s0 = *(vec128_t*)(sp);                                      // 0x005e75f8: lq $s0, 0($sp)
    return;                                                     // 0x005e75fc: jr $ra
    sp = sp + 0x20;                                             // 0x005e7600: addiu $sp, $sp, 0x20
}