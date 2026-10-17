void func_0059f4e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0059f4e0: addiu $sp, $sp, -0x50
    v0 = 3;                                                     // 0x0059f4e4: addiu $v0, $zero, 3
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0059f4e8: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0059f4ec: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059f4f0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059f4f4: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059f4f8: sq $s0, 0($sp)
    v1 = g_0024b468;  // Global at 0x0024b468 (gp-0x5c88)       // 0x0059f4fc: lw $v1, -0x5c88($gp)
    if (v1 == v0) goto label_0x59f510;                          // 0x0059f500: beq $v1, $v0, 0x59f510
    v0 = -1;                                                    // 0x0059f504: addiu $v0, $zero, -1
    goto label_0x59f608;                                        // 0x0059f508: b 0x59f608
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0059f50c: ld $ra, 0x40($sp)
label_0x59f510:
    v1 = *(int32_t*)(a0);                                       // 0x0059f510: lw $v1, 0($a0)
    if (v1 <= 0) goto label_0x59f530;                           // 0x0059f514: blez $v1, 0x59f530
    v0 = 0;                                                     // 0x0059f518: move $v0, $zero
    v0 = g_0024b42c;  // Global at 0x0024b42c (gp-0x5cc4)       // 0x0059f51c: lw $v0, -0x5cc4($gp)
    at = (v0 < v1) ? 1 : 0;                                     // 0x0059f520: slt $at, $v0, $v1
    if (at == 0) goto label_0x59f538;                           // 0x0059f524: beqz $at, 0x59f538
    /* nop */                                                   // 0x0059f528: nop 
    v0 = 0;                                                     // 0x0059f52c: move $v0, $zero
label_0x59f530:
    goto label_0x59f604;                                        // 0x0059f530: b 0x59f604
    /* nop */                                                   // 0x0059f534: nop 
label_0x59f538:
    s0 = *(int32_t*)((a0) + 4);                                 // 0x0059f538: lw $s0, 4($a0)
    v0 = v1 + -1;                                               // 0x0059f53c: addiu $v0, $v1, -1
    s3 = *(int32_t*)((a0) + 8);                                 // 0x0059f540: lw $s3, 8($a0)
    s2 = *(int32_t*)((a0) + 0xc);                               // 0x0059f544: lw $s2, 0xc($a0)
    s1 = *(int32_t*)((a0) + 0x10);                              // 0x0059f548: lw $s1, 0x10($a0)
    a1 = g_0024b3d8;  // Global at 0x0024b3d8 (gp-0x5d18)       // 0x0059f54c: lw $a1, -0x5d18($gp)
    a0 = g_0024b3dc;  // Global at 0x0024b3dc (gp-0x5d14)       // 0x0059f550: lw $a0, -0x5d14($gp)
    func_00595c40();  // 595c40                                 // 0x0059f554: jal 0x595c40
    g_0024b428 = v0;  // Global at 0x0024b428 (gp-0x5cc8)       // 0x0059f558: sw $v0, -0x5cc8($gp)
    a0 = s0;                                                    // 0x0059f55c: move $a0, $s0
    func_0010ac68();  // 10ac68                                 // 0x0059f560: jal 0x10ac68
    a1 = v0;                                                    // 0x0059f564: move $a1, $v0
    a0 = g_0024b3dc;  // Global at 0x0024b3dc (gp-0x5d14)       // 0x0059f568: lw $a0, -0x5d14($gp)
    func_00595b30();  // 595b30                                 // 0x0059f56c: jal 0x595b30
    a1 = 1;                                                     // 0x0059f570: addiu $a1, $zero, 1
    a1 = g_0024b3d8;  // Global at 0x0024b3d8 (gp-0x5d18)       // 0x0059f574: lw $a1, -0x5d18($gp)
    func_0059ef10();  // 59ef10                                 // 0x0059f578: jal 0x59ef10
    a0 = g_0024b3dc;  // Global at 0x0024b3dc (gp-0x5d14)       // 0x0059f57c: lw $a0, -0x5d14($gp)
    a1 = g_0024b3dc;  // Global at 0x0024b3dc (gp-0x5d14)       // 0x0059f580: lw $a1, -0x5d14($gp)
    a0 = g_0024b3d8;  // Global at 0x0024b3d8 (gp-0x5d18)       // 0x0059f584: lw $a0, -0x5d18($gp)
    v1 = g_0024b44c;  // Global at 0x0024b44c (gp-0x5ca4)       // 0x0059f588: lw $v1, -0x5ca4($gp)
    a0 = a1 + a0;                                               // 0x0059f58c: addu $a0, $a1, $a0
    g_0024b3dc = a0;  // Global at 0x0024b3dc (gp-0x5d14)       // 0x0059f590: sw $a0, -0x5d14($gp)
    a0 = g_0024b3dc;  // Global at 0x0024b3dc (gp-0x5d14)       // 0x0059f594: lw $a0, -0x5d14($gp)
    v1 = (a0 < v1) ? 1 : 0;                                     // 0x0059f598: slt $v1, $a0, $v1
    if (v1 != 0) goto label_0x59f5b4;                           // 0x0059f59c: bnez $v1, 0x59f5b4
    s0 = v0;                                                    // 0x0059f5a0: move $s0, $v0
    *(uint8_t*)(s3) = 0;                                        // 0x0059f5a4: sb $zero, 0($s3)
    *(uint8_t*)(s2) = 0;                                        // 0x0059f5a8: sb $zero, 0($s2)
    goto label_0x59f604;                                        // 0x0059f5ac: b 0x59f604
    *(uint16_t*)(s1) = 0;                                       // 0x0059f5b0: sh $zero, 0($s1)
label_0x59f5b4:
    func_0059b5f0();  // 59b5f0                                 // 0x0059f5b4: jal 0x59b5f0
    /* nop */                                                   // 0x0059f5b8: nop 
    g_0024b3d8 = v0;  // Global at 0x0024b3d8 (gp-0x5d18)       // 0x0059f5bc: sw $v0, -0x5d18($gp)
    a0 = 0;                                                     // 0x0059f5c0: move $a0, $zero
    func_0059bdc0();  // 59bdc0                                 // 0x0059f5c4: jal 0x59bdc0
    a1 = 1;                                                     // 0x0059f5c8: addiu $a1, $zero, 1
    a0 = s3;                                                    // 0x0059f5cc: move $a0, $s3
    func_0059f200();  // 59f200                                 // 0x0059f5d0: jal 0x59f200
    a1 = s2;                                                    // 0x0059f5d4: move $a1, $s2
    a0 = g_0024b3dc;  // Global at 0x0024b3dc (gp-0x5d14)       // 0x0059f5d8: lw $a0, -0x5d14($gp)
    v0 = 0x68 << 16;                                            // 0x0059f5dc: lui $v0, 0x68
    v0 = 0x006827cc;  // v0 + 0x27cc                            // 0x0059f5e0: addiu $v0, $v0, 0x27cc
    v1 = a0 << 3;                                               // 0x0059f5e4: sll $v1, $a0, 3
    v1 = v1 - a0;                                               // 0x0059f5e8: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x0059f5ec: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0059f5f0: addu $v0, $v0, $v1
    func_0059c930();  // 59c930                                 // 0x0059f5f4: jal 0x59c930
    a0 = *(int32_t*)(v0);                                       // 0x0059f5f8: lw $a0, 0($v0)
    *(uint16_t*)(s1) = v0;                                      // 0x0059f5fc: sh $v0, 0($s1)
    v0 = s0;                                                    // 0x0059f600: move $v0, $s0
label_0x59f604:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0059f604: ld $ra, 0x40($sp)
label_0x59f608:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0059f608: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059f60c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059f610: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059f614: lq $s0, 0($sp)
    return;                                                     // 0x0059f618: jr $ra
    sp = sp + 0x50;                                             // 0x0059f61c: addiu $sp, $sp, 0x50
}