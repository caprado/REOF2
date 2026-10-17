void func_005e5490() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e5490: addiu $sp, $sp, -0x20
    a1 = 1;                                                     // 0x005e5494: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e5498: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005e549c: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 1) = a1;                                 // 0x005e54a0: sb $a1, 1($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x005e54a4: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x5e5508;                          // 0x005e54a8: beq $v1, $a1, 0x5e5508
    s0 = a0;                                                    // 0x005e54ac: move $s0, $a0
    if (v1 == 0) goto label_0x5e54c0;                           // 0x005e54b0: beqz $v1, 0x5e54c0
    /* nop */                                                   // 0x005e54b4: nop 
    goto label_0x5e560c;                                        // 0x005e54b8: b 0x5e560c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e54bc: ld $ra, 0x10($sp)
label_0x5e54c0:
    v0 = v1 + 1;                                                // 0x005e54c0: addiu $v0, $v1, 1
    a1 = 0;                                                     // 0x005e54c4: move $a1, $zero
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e54c8: sb $v0, 0xa($s0)
    v1 = 0x1e;                                                  // 0x005e54cc: addiu $v1, $zero, 0x1e
    v0 = 0x3c;                                                  // 0x005e54d0: addiu $v0, $zero, 0x3c
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x005e54d4: sh $v1, 0xc($s0)
    func_006154c0();  // 6154c0                                 // 0x005e54d8: jal 0x6154c0
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x005e54dc: sh $v0, 0x10($s0)
    a0 = s0;                                                    // 0x005e54e0: move $a0, $s0
    a1 = 1;                                                     // 0x005e54e4: addiu $a1, $zero, 1
    func_005e94f0();  // 5e94f0                                 // 0x005e54e8: jal 0x5e94f0
    a2 = 0;                                                     // 0x005e54ec: move $a2, $zero
    func_0055efb0();  // 55efb0                                 // 0x005e54f0: jal 0x55efb0
    a0 = s0;                                                    // 0x005e54f4: move $a0, $s0
    func_005e9c10();  // 5e9c10                                 // 0x005e54f8: jal 0x5e9c10
    a0 = s0;                                                    // 0x005e54fc: move $a0, $s0
    goto label_0x5e5608;                                        // 0x005e5500: b 0x5e5608
    /* nop */                                                   // 0x005e5504: nop 
label_0x5e5508:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x005e5508: lh $v0, 0xc($s0)
    if (v0 == 0) goto label_0x5e5534;                           // 0x005e550c: beqz $v0, 0x5e5534
    /* nop */                                                   // 0x005e5510: nop 
    v0 = v0 + -1;                                               // 0x005e5514: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x005e5518: sh $v0, 0xc($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005e551c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005e5520: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x5e5558;                            // 0x005e5524: bgtz $v0, 0x5e5558
    a0 = s0;                                                    // 0x005e5528: move $a0, $s0
    goto label_0x5e5554;                                        // 0x005e552c: b 0x5e5554
    *(uint16_t*)((s0) + 0xc) = 0;                               // 0x005e5530: sh $zero, 0xc($s0)
label_0x5e5534:
    func_005e9800();  // 5e9800                                 // 0x005e5534: jal 0x5e9800
    /* nop */                                                   // 0x005e5538: nop 
    if (v0 == 0) goto label_0x5e5554;                           // 0x005e553c: beqz $v0, 0x5e5554
    a0 = s0;                                                    // 0x005e5540: move $a0, $s0
    func_005e9c10();  // 5e9c10                                 // 0x005e5544: jal 0x5e9c10
    /* nop */                                                   // 0x005e5548: nop 
    goto label_0x5e5608;                                        // 0x005e554c: b 0x5e5608
    /* nop */                                                   // 0x005e5550: nop 
label_0x5e5554:
    a0 = s0;                                                    // 0x005e5554: move $a0, $s0
label_0x5e5558:
    func_006154c0();  // 6154c0                                 // 0x005e5558: jal 0x6154c0
    a1 = 1;                                                     // 0x005e555c: addiu $a1, $zero, 1
    a2 = *(int16_t*)((s0) + 0xbf8);                             // 0x005e5560: lh $a2, 0xbf8($s0)
    a0 = s0;                                                    // 0x005e5564: move $a0, $s0
    func_00614d70();  // 614d70                                 // 0x005e5568: jal 0x614d70
    a1 = s0 + 0xc60;                                            // 0x005e556c: addiu $a1, $s0, 0xc60
    v0 = 0x3f80 << 16;                                          // 0x005e5570: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e5574: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e5578: jal 0x55eb00
    a0 = s0;                                                    // 0x005e557c: move $a0, $s0
    a0 = s0;                                                    // 0x005e5580: move $a0, $s0
    func_005e9c40();  // 5e9c40                                 // 0x005e5584: jal 0x5e9c40
    a1 = 1;                                                     // 0x005e5588: addiu $a1, $zero, 1
    a0 = s0;                                                    // 0x005e558c: move $a0, $s0
    func_00612150();  // 612150                                 // 0x005e5590: jal 0x612150
    a1 = 0xfa;                                                  // 0x005e5594: addiu $a1, $zero, 0xfa
    v0 = v0 & 0xff;                                             // 0x005e5598: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x5e55b4;                           // 0x005e559c: bnez $v0, 0x5e55b4
    a0 = s0;                                                    // 0x005e55a0: move $a0, $s0
    func_005e8d90();  // 5e8d90                                 // 0x005e55a4: jal 0x5e8d90
    a0 = s0;                                                    // 0x005e55a8: move $a0, $s0
    goto label_0x5e5608;                                        // 0x005e55ac: b 0x5e5608
    /* nop */                                                   // 0x005e55b0: nop 
label_0x5e55b4:
    func_005e9fc0();  // 5e9fc0                                 // 0x005e55b4: jal 0x5e9fc0
    /* nop */                                                   // 0x005e55b8: nop 
    if (v0 != 0) goto label_0x5e5608;                           // 0x005e55bc: bnez $v0, 0x5e5608
    /* nop */                                                   // 0x005e55c0: nop 
    v1 = *(int16_t*)((s0) + 0x10);                              // 0x005e55c4: lh $v1, 0x10($s0)
    if (v1 > 0) goto label_0x5e5600;                            // 0x005e55c8: bgtz $v1, 0x5e5600
    /* nop */                                                   // 0x005e55cc: nop 
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x005e55d0: lwc1 $f1, 0xbec($s0)
    v1 = 0x4396 << 16;                                          // 0x005e55d4: lui $v1, 0x4396
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005e55d8: mtc1 $v1, $f0
    /* nop */                                                   // 0x005e55dc: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005e55e0: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5e5608;                          // 0x005e55e4: bc1t 0x5e5608
    a0 = s0;                                                    // 0x005e55e8: move $a0, $s0
    a1 = 1;                                                     // 0x005e55ec: addiu $a1, $zero, 1
    func_005e90d0();  // 5e90d0                                 // 0x005e55f0: jal 0x5e90d0
    a2 = 4;                                                     // 0x005e55f4: addiu $a2, $zero, 4
    goto label_0x5e5608;                                        // 0x005e55f8: b 0x5e5608
    /* nop */                                                   // 0x005e55fc: nop 
label_0x5e5600:
    v1 = v1 + -1;                                               // 0x005e5600: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x10) = v1;                             // 0x005e5604: sh $v1, 0x10($s0)
label_0x5e5608:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e5608: ld $ra, 0x10($sp)
label_0x5e560c:
    s0 = *(vec128_t*)(sp);                                      // 0x005e560c: lq $s0, 0($sp)
    return;                                                     // 0x005e5610: jr $ra
    sp = sp + 0x20;                                             // 0x005e5614: addiu $sp, $sp, 0x20
}