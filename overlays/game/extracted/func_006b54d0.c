void func_006b54d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006b54d0: addiu $sp, $sp, -0x60
    v0 = 0x30;                                                  // 0x006b54d4: addiu $v0, $zero, 0x30
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006b54d8: sd $ra, 0x50($sp)
    at = 0x76 << 16;                                            // 0x006b54dc: lui $at, 0x76
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006b54e0: sq $s4, 0x40($sp)
    v1 = 0x81;                                                  // 0x006b54e4: addiu $v1, $zero, 0x81
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006b54e8: sq $s3, 0x30($sp)
    t0 = 2;                                                     // 0x006b54ec: addiu $t0, $zero, 2
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006b54f0: sq $s2, 0x20($sp)
    s3 = 0x76 << 16;                                            // 0x006b54f4: lui $s3, 0x76
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006b54f8: sq $s1, 0x10($sp)
    s3 = 0x00767110;  // s3 + 0x7110                            // 0x006b54fc: addiu $s3, $s3, 0x7110
    *(vec128_t*)(sp) = s0;                                      // 0x006b5500: sq $s0, 0($sp)
    g_00767114 = v0;  // Global at 0x00767114                   // 0x006b5504: sw $v0, 0x7114($at)
    at = 0x76 << 16;                                            // 0x006b5508: lui $at, 0x76
    v0 = 0x900;                                                 // 0x006b550c: addiu $v0, $zero, 0x900
    g_0076711c = v1;  // Global at 0x0076711c                   // 0x006b5510: sw $v1, 0x711c($at)
    at = 0x76 << 16;                                            // 0x006b5514: lui $at, 0x76
    v1 = -0x40;                                                 // 0x006b5518: addiu $v1, $zero, -0x40
    g_00767120 = v0;  // Global at 0x00767120                   // 0x006b551c: sw $v0, 0x7120($at)
    v0 = 0x28;                                                  // 0x006b5520: addiu $v0, $zero, 0x28
    at = 0x76 << 16;                                            // 0x006b5524: lui $at, 0x76
    g_00767154 = v0;  // Global at 0x00767154                   // 0x006b5528: sw $v0, 0x7154($at)
    at = 0x76 << 16;                                            // 0x006b552c: lui $at, 0x76
    g_00767124 = t0;  // Global at 0x00767124                   // 0x006b5530: sw $t0, 0x7124($at)
    at = 0x77 << 16;                                            // 0x006b5534: lui $at, 0x77
    t1 = g_0076a6ec;  // Global at 0x0076a6ec                   // 0x006b5538: lw $t1, -0x5914($at)
    at = 0x76 << 16;                                            // 0x006b553c: lui $at, 0x76
    a2 = g_00767120;  // Global at 0x00767120                   // 0x006b5540: lw $a2, 0x7120($at)
    at = 0x76 << 16;                                            // 0x006b5544: lui $at, 0x76
    a0 = g_0076711c;  // Global at 0x0076711c                   // 0x006b5548: lw $a0, 0x711c($at)
    at = 0x49 << 16;                                            // 0x006b554c: lui $at, 0x49
    v0 = g_0049134c;  // Global at 0x0049134c                   // 0x006b5550: lbu $v0, 0x134c($at)
    a0 = lo = (uint64_t)a2 * a0; hi = high32;                   // 0x006b5554: mult $a0, $a2, $a0
    a0 = t1 + a0;                                               // 0x006b5558: addu $a0, $t1, $a0
    a0 = a0 + 0x3f;                                             // 0x006b555c: addiu $a0, $a0, 0x3f
    at = 0x76 << 16;                                            // 0x006b5560: lui $at, 0x76
    v1 = a0 & v1;                                               // 0x006b5564: and $v1, $a0, $v1
    g_00767128 = t1;  // Global at 0x00767128                   // 0x006b5568: sw $t1, 0x7128($at)
    at = 0x76 << 16;                                            // 0x006b556c: lui $at, 0x76
    if (v0 != t0) goto label_0x6b55e4;                          // 0x006b5570: bne $v0, $t0, 0x6b55e4
    g_0076712c = v1;  // Global at 0x0076712c                   // 0x006b5574: sw $v1, 0x712c($at)
    t0 = g_0076712c;  // Global at 0x0076712c                   // 0x006b5578: lw $t0, 0x1c($s3)
    t1 = 0;                                                     // 0x006b557c: move $t1, $zero
    a2 = 0xff;                                                  // 0x006b5580: addiu $a2, $zero, 0xff
    v1 = 1;                                                     // 0x006b5584: addiu $v1, $zero, 1
    a0 = 0x80;                                                  // 0x006b5588: addiu $a0, $zero, 0x80
    goto label_0x6b55d0;                                        // 0x006b558c: b 0x6b55d0
    t0 = t0 + 3;                                                // 0x006b5590: addiu $t0, $t0, 3
label_0x6b5594:
    v0 = *(uint8_t*)(t0);                                       // 0x006b5594: lbu $v0, 0($t0)
    if (v0 == 0) goto label_0x6b55c8;                           // 0x006b5598: beqz $v0, 0x6b55c8
    /* nop */                                                   // 0x006b559c: nop 
    if (v0 != a2) goto label_0x6b55b0;                          // 0x006b55a0: bne $v0, $a2, 0x6b55b0
    /* nop */                                                   // 0x006b55a4: nop 
    goto label_0x6b55c8;                                        // 0x006b55a8: b 0x6b55c8
    *(uint8_t*)(t0) = a0;                                       // 0x006b55ac: sb $a0, 0($t0)
label_0x6b55b0:
    v0 = v0 >> 1;                                               // 0x006b55b0: sra $v0, $v0, 1
    *(uint8_t*)(t0) = v0;                                       // 0x006b55b4: sb $v0, 0($t0)
    v0 = *(uint8_t*)(t0);                                       // 0x006b55b8: lbu $v0, 0($t0)
    if (v0 != 0) goto label_0x6b55c8;                           // 0x006b55bc: bnez $v0, 0x6b55c8
    /* nop */                                                   // 0x006b55c0: nop 
    *(uint8_t*)(t0) = v1;                                       // 0x006b55c4: sb $v1, 0($t0)
label_0x6b55c8:
    t1 = t1 + 1;                                                // 0x006b55c8: addiu $t1, $t1, 1
    t0 = t0 + 4;                                                // 0x006b55cc: addiu $t0, $t0, 4
label_0x6b55d0:
    v0 = *(int32_t*)((s3) + 0x14);                              // 0x006b55d0: lw $v0, 0x14($s3)
    v0 = v0 << 8;                                               // 0x006b55d4: sll $v0, $v0, 8
    v0 = (t1 < v0) ? 1 : 0;                                     // 0x006b55d8: slt $v0, $t1, $v0
    if (v0 != 0) goto label_0x6b5594;                           // 0x006b55dc: bnez $v0, 0x6b5594
    /* nop */                                                   // 0x006b55e0: nop 
label_0x6b55e4:
    a2 = *(int32_t*)((s3) + 0x14);                              // 0x006b55e4: lw $a2, 0x14($s3)
    s1 = a1;                                                    // 0x006b55e8: move $s1, $a1
    a0 = *(int32_t*)((s3) + 0x44);                              // 0x006b55ec: lw $a0, 0x44($s3)
    v0 = a3 + 0x20;                                             // 0x006b55f0: addiu $v0, $a3, 0x20
    v1 = -0x40;                                                 // 0x006b55f4: addiu $v1, $zero, -0x40
    s0 = 0;                                                     // 0x006b55f8: move $s0, $zero
    a1 = a2 << 3;                                               // 0x006b55fc: sll $a1, $a2, 3
    *(uint32_t*)((s3) + 0x38) = a3;                             // 0x006b5600: sw $a3, 0x38($s3)
    a1 = a1 + a2;                                               // 0x006b5604: addu $a1, $a1, $a2
    *(uint32_t*)((s3) + 0x3c) = v0;                             // 0x006b5608: sw $v0, 0x3c($s3)
    v0 = a1 << 4;                                               // 0x006b560c: sll $v0, $a1, 4
    a1 = v0 + 0x9f;                                             // 0x006b5610: addiu $a1, $v0, 0x9f
    v0 = a0 << 3;                                               // 0x006b5614: sll $v0, $a0, 3
    v0 = v0 + a0;                                               // 0x006b5618: addu $v0, $v0, $a0
    v0 = v0 << 5;                                               // 0x006b561c: sll $v0, $v0, 5
    v0 = a1 + v0;                                               // 0x006b5620: addu $v0, $a1, $v0
    s4 = v0 & v1;                                               // 0x006b5624: and $s4, $v0, $v1
label_0x6b5628:
    v0 = s0 << 2;                                               // 0x006b5628: sll $v0, $s0, 2
    a2 = s1;                                                    // 0x006b562c: move $a2, $s1
    s2 = s3 + v0;                                               // 0x006b5630: addu $s2, $s3, $v0
    a1 = a2 + 0x50;                                             // 0x006b5634: addiu $a1, $a2, 0x50
    v0 = 0x1000 << 16;                                          // 0x006b5638: lui $v0, 0x1000
    *(uint32_t*)((s2) + 0x20) = s1;                             // 0x006b563c: sw $s1, 0x20($s2)
    v1 = 0x10000004;  // v0 | 4                                 // 0x006b5640: ori $v1, $v0, 4
    s1 = s1 + s4;                                               // 0x006b5644: addu $s1, $s1, $s4
    *(uint32_t*)(a2) = v1;                                      // 0x006b5648: sw $v1, 0($a2)
    v1 = (int64_t)v0 << 0x20;                                   // 0x006b564c: dsll32 $v1, $v0, 0
    *(uint32_t*)((a2) + 4) = 0;                                 // 0x006b5650: sw $zero, 4($a2)
    v0 = 0x5100 << 16;                                          // 0x006b5654: lui $v0, 0x5100
    *(uint32_t*)((a2) + 8) = 0;                                 // 0x006b5658: sw $zero, 8($a2)
    a0 = 0x51000004;  // v0 | 4                                 // 0x006b565c: ori $a0, $v0, 4
    v0 = 3;                                                     // 0x006b5660: addiu $v0, $zero, 3
    *(uint32_t*)((a2) + 0xc) = a0;                              // 0x006b5664: sw $a0, 0xc($a2)
    v0 = v0 | v1;                                               // 0x006b5668: or $v0, $v0, $v1
    a0 = s3;                                                    // 0x006b566c: move $a0, $s3
    *(uint64_t*)((a2) + 0x10) = v0;                             // 0x006b5670: sd $v0, 0x10($a2)
    v0 = 0xe;                                                   // 0x006b5674: addiu $v0, $zero, 0xe
    *(uint64_t*)((a2) + 0x18) = v0;                             // 0x006b5678: sd $v0, 0x18($a2)
    v0 = 3 << 16;                                               // 0x006b567c: lui $v0, 3
    v1 = 0x0003000f;  // v0 | 0xf                               // 0x006b5680: ori $v1, $v0, 0xf
    *(uint64_t*)((a2) + 0x20) = v1;                             // 0x006b5684: sd $v1, 0x20($a2)
    v0 = 0x47;                                                  // 0x006b5688: addiu $v0, $zero, 0x47
    *(uint64_t*)((a2) + 0x28) = v0;                             // 0x006b568c: sd $v0, 0x28($a2)
    v1 = 0x44;                                                  // 0x006b5690: addiu $v1, $zero, 0x44
    *(uint64_t*)((a2) + 0x30) = v1;                             // 0x006b5694: sd $v1, 0x30($a2)
    v0 = 0x42;                                                  // 0x006b5698: addiu $v0, $zero, 0x42
    *(uint64_t*)((a2) + 0x38) = v0;                             // 0x006b569c: sd $v0, 0x38($a2)
    v1 = 5;                                                     // 0x006b56a0: addiu $v1, $zero, 5
    v0 = 8;                                                     // 0x006b56a4: addiu $v0, $zero, 8
    *(uint64_t*)((a2) + 0x40) = v1;                             // 0x006b56a8: sd $v1, 0x40($a2)
    func_006b8780();  // 6b8780                                 // 0x006b56ac: jal 0x6b8780
    *(uint64_t*)((a2) + 0x48) = v0;                             // 0x006b56b0: sd $v0, 0x48($a2)
    *(uint32_t*)((s2) + 0x28) = v0;                             // 0x006b56b4: sw $v0, 0x28($s2)
    s0 = s0 + 1;                                                // 0x006b56b8: addiu $s0, $s0, 1
    v0 = (s0 < 2) ? 1 : 0;                                      // 0x006b56bc: slti $v0, $s0, 2
    if (v0 != 0) goto label_0x6b5628;                           // 0x006b56c0: bnez $v0, 0x6b5628
    /* nop */                                                   // 0x006b56c4: nop 
    *(uint32_t*)((s3) + 0x30) = 0;                              // 0x006b56c8: sw $zero, 0x30($s3)
    v0 = 0x8080 << 16;                                          // 0x006b56cc: lui $v0, 0x8080
    a2 = *(int32_t*)((s3) + 0x28);                              // 0x006b56d0: lw $a2, 0x28($s3)
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x006b56d4: ori $a0, $v0, 0x8080
    v1 = s1 + 0x3f;                                             // 0x006b56d8: addiu $v1, $s1, 0x3f
    v0 = -0x40;                                                 // 0x006b56dc: addiu $v0, $zero, -0x40
    v0 = v1 & v0;                                               // 0x006b56e0: and $v0, $v1, $v0
    a1 = -2;                                                    // 0x006b56e4: addiu $a1, $zero, -2
    *(uint32_t*)((s3) + 0x34) = a2;                             // 0x006b56e8: sw $a2, 0x34($s3)
    v1 = *(int32_t*)((s3) + 0x18);                              // 0x006b56ec: lw $v1, 0x18($s3)
    v1 = s1 - v1;                                               // 0x006b56f0: subu $v1, $s1, $v1
    *(uint32_t*)((s3) + 0x40) = v1;                             // 0x006b56f4: sw $v1, 0x40($s3)
    v1 = *(int32_t*)((s3) + 4);                                 // 0x006b56f8: lw $v1, 4($s3)
    *(uint32_t*)((s3) + 0x50) = v1;                             // 0x006b56fc: sw $v1, 0x50($s3)
    *(uint32_t*)((s3) + 0x58) = 0;                              // 0x006b5700: sw $zero, 0x58($s3)
    *(uint32_t*)((s3) + 0x5c) = 0;                              // 0x006b5704: sw $zero, 0x5c($s3)
    *(uint32_t*)((s3) + 0x60) = a1;                             // 0x006b5708: sw $a1, 0x60($s3)
    *(uint32_t*)((s3) + 0x64) = 0;                              // 0x006b570c: sw $zero, 0x64($s3)
    *(uint32_t*)((s3) + 0x68) = a0;                             // 0x006b5710: sw $a0, 0x68($s3)
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006b5714: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006b5718: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006b571c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006b5720: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006b5724: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006b5728: lq $s0, 0($sp)
    return;                                                     // 0x006b572c: jr $ra
    sp = sp + 0x60;                                             // 0x006b5730: addiu $sp, $sp, 0x60
}