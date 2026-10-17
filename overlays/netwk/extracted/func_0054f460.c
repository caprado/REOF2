void func_0054f460() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x0054f460: addiu $sp, $sp, -0x70
    v1 = 0x5e << 16;                                            // 0x0054f464: lui $v1, 0x5e
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x0054f468: sd $ra, 0x60($sp)
    at = 0x63 << 16;                                            // 0x0054f46c: lui $at, 0x63
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0054f470: sq $s5, 0x50($sp)
    v1 = 0x005dd770;  // v1 + -0x2890                           // 0x0054f474: addiu $v1, $v1, -0x2890
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0054f478: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x0054f47c: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0054f480: sq $s3, 0x30($sp)
    a0 = a0 & 0xff;                                             // 0x0054f484: andi $a0, $a0, 0xff
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0054f488: sq $s2, 0x20($sp)
    s4 = a1;                                                    // 0x0054f48c: move $s4, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054f490: sq $s1, 0x10($sp)
    s3 = a2;                                                    // 0x0054f494: move $s3, $a2
    *(vec128_t*)(sp) = s0;                                      // 0x0054f498: sq $s0, 0($sp)
    s0 = a0 << 2;                                               // 0x0054f49c: sll $s0, $a0, 2
    g_0062e233 = 0;  // Global at 0x0062e233                    // 0x0054f4a0: sb $zero, -0x1dcd($at)
    v1 = v1 + s0;                                               // 0x0054f4a4: addu $v1, $v1, $s0
    s1 = *(int32_t*)(v1);                                       // 0x0054f4a8: lw $s1, 0($v1)
    goto label_0x54f510;                                        // 0x0054f4ac: b 0x54f510
    s2 = a3;                                                    // 0x0054f4b0: move $s2, $a3
label_0x54f4b4:
    func_0054f5c0();  // 54f5c0                                 // 0x0054f4b4: jal 0x54f5c0
    a0 = s1;                                                    // 0x0054f4b8: move $a0, $s1
    if (v0 == 0) goto label_0x54f594;                           // 0x0054f4bc: beqz $v0, 0x54f594
    /* nop */                                                   // 0x0054f4c0: nop 
    *(uint8_t*)((v0) + 2) = s5;                                 // 0x0054f4c4: sb $s5, 2($v0)
    a1 = 0x5e << 16;                                            // 0x0054f4c8: lui $a1, 0x5e
    *(uint8_t*)((v0) + 0x38) = s4;                              // 0x0054f4cc: sb $s4, 0x38($v0)
    a1 = 0x005ddf40;  // a1 + -0x20c0                           // 0x0054f4d0: addiu $a1, $a1, -0x20c0
    a0 = *(int16_t*)((s1) + 2);                                 // 0x0054f4d4: lh $a0, 2($s1)
    v1 = 1;                                                     // 0x0054f4d8: addiu $v1, $zero, 1
    a0 = a0 << 2;                                               // 0x0054f4dc: sll $a0, $a0, 2
    a0 = a1 + a0;                                               // 0x0054f4e0: addu $a0, $a1, $a0
    a0 = *(int16_t*)(a0);                                       // 0x0054f4e4: lh $a0, 0($a0)
    *(uint16_t*)((v0) + 0x26) = a0;                             // 0x0054f4e8: sh $a0, 0x26($v0)
    a0 = *(int16_t*)((s1) + 2);                                 // 0x0054f4ec: lh $a0, 2($s1)
    a0 = a0 << 2;                                               // 0x0054f4f0: sll $a0, $a0, 2
    s1 = s1 + 0xc;                                              // 0x0054f4f4: addiu $s1, $s1, 0xc
    a0 = a1 + a0;                                               // 0x0054f4f8: addu $a0, $a1, $a0
    a0 = *(int16_t*)((a0) + 2);                                 // 0x0054f4fc: lh $a0, 2($a0)
    *(uint16_t*)((v0) + 0x28) = a0;                             // 0x0054f500: sh $a0, 0x28($v0)
    *(uint32_t*)((v0) + 0x10) = s3;                             // 0x0054f504: sw $s3, 0x10($v0)
    *(uint8_t*)((v0) + 0xb) = s2;                               // 0x0054f508: sb $s2, 0xb($v0)
    *(uint32_t*)((v0) + 0x30) = v1;                             // 0x0054f50c: sw $v1, 0x30($v0)
label_0x54f510:
    v1 = *(int16_t*)(s1);                                       // 0x0054f510: lh $v1, 0($s1)
    if (v1 >= 0) goto label_0x54f4b4;                           // 0x0054f514: bgez $v1, 0x54f4b4
    v1 = 0x5e << 16;                                            // 0x0054f518: lui $v1, 0x5e
    v1 = 0x005ddeb0;  // v1 + -0x2150                           // 0x0054f51c: addiu $v1, $v1, -0x2150
    v1 = v1 + s0;                                               // 0x0054f520: addu $v1, $v1, $s0
    goto label_0x54f588;                                        // 0x0054f524: b 0x54f588
    s0 = *(int32_t*)(v1);                                       // 0x0054f528: lw $s0, 0($v1)
label_0x54f52c:
    func_0054f5c0();  // 54f5c0                                 // 0x0054f52c: jal 0x54f5c0
    a0 = s0;                                                    // 0x0054f530: move $a0, $s0
    if (v0 == 0) goto label_0x54f594;                           // 0x0054f534: beqz $v0, 0x54f594
    /* nop */                                                   // 0x0054f538: nop 
    *(uint8_t*)((v0) + 2) = s5;                                 // 0x0054f53c: sb $s5, 2($v0)
    a1 = 0x5e << 16;                                            // 0x0054f540: lui $a1, 0x5e
    *(uint8_t*)((v0) + 0x38) = s4;                              // 0x0054f544: sb $s4, 0x38($v0)
    a1 = 0x005ddf40;  // a1 + -0x20c0                           // 0x0054f548: addiu $a1, $a1, -0x20c0
    a0 = *(int16_t*)((s0) + 2);                                 // 0x0054f54c: lh $a0, 2($s0)
    v1 = 1;                                                     // 0x0054f550: addiu $v1, $zero, 1
    a0 = a0 << 2;                                               // 0x0054f554: sll $a0, $a0, 2
    a0 = a1 + a0;                                               // 0x0054f558: addu $a0, $a1, $a0
    a0 = *(int16_t*)(a0);                                       // 0x0054f55c: lh $a0, 0($a0)
    *(uint16_t*)((v0) + 0x26) = a0;                             // 0x0054f560: sh $a0, 0x26($v0)
    a0 = *(int16_t*)((s0) + 2);                                 // 0x0054f564: lh $a0, 2($s0)
    a0 = a0 << 2;                                               // 0x0054f568: sll $a0, $a0, 2
    s0 = s0 + 0xc;                                              // 0x0054f56c: addiu $s0, $s0, 0xc
    a0 = a1 + a0;                                               // 0x0054f570: addu $a0, $a1, $a0
    a0 = *(int16_t*)((a0) + 2);                                 // 0x0054f574: lh $a0, 2($a0)
    *(uint16_t*)((v0) + 0x28) = a0;                             // 0x0054f578: sh $a0, 0x28($v0)
    *(uint32_t*)((v0) + 0x10) = s3;                             // 0x0054f57c: sw $s3, 0x10($v0)
    *(uint8_t*)((v0) + 0xb) = s2;                               // 0x0054f580: sb $s2, 0xb($v0)
    *(uint32_t*)((v0) + 0x30) = v1;                             // 0x0054f584: sw $v1, 0x30($v0)
label_0x54f588:
    v1 = *(int16_t*)(s0);                                       // 0x0054f588: lh $v1, 0($s0)
    if (v1 >= 0) goto label_0x54f52c;                           // 0x0054f58c: bgez $v1, 0x54f52c
    /* nop */                                                   // 0x0054f590: nop 
label_0x54f594:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0054f594: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0054f598: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0054f59c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0054f5a0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0054f5a4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054f5a8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054f5ac: lq $s0, 0($sp)
    return;                                                     // 0x0054f5b0: jr $ra
    sp = sp + 0x70;                                             // 0x0054f5b4: addiu $sp, $sp, 0x70
}