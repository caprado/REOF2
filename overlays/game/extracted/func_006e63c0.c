void func_006e63c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006e63c0: addiu $sp, $sp, -0x40
    a2 = 0x75 << 16;                                            // 0x006e63c4: lui $a2, 0x75
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006e63c8: sd $ra, 0x20($sp)
    v0 = 0x48 << 16;                                            // 0x006e63cc: lui $v0, 0x48
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006e63d0: sq $s1, 0x10($sp)
    a2 = 0x0074e448;  // a2 + -0x1bb8                           // 0x006e63d4: addiu $a2, $a2, -0x1bb8
    *(vec128_t*)(sp) = s0;                                      // 0x006e63d8: sq $s0, 0($sp)
    a1 = sp + 0x30;                                             // 0x006e63dc: addiu $a1, $sp, 0x30
    v1 = g_0074e448;  // Global at 0x0074e448                   // 0x006e63e0: ld $v1, 0($a2)
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x006e63e4: lwc1 $f0, 8($a2)
    s1 = a0;                                                    // 0x006e63e8: move $s1, $a0
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006e63ec: addiu $v0, $v0, -0x42d0
    *(uint64_t*)(a1) = v1;                                      // 0x006e63f0: sd $v1, 0($a1)
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x006e63f4: swc1 $f0, 8($a1)
    a0 = *(uint8_t*)((a0) + 0x100);                             // 0x006e63f8: lbu $a0, 0x100($a0)
    v1 = a0 << 4;                                               // 0x006e63fc: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006e6400: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006e6404: sll $v1, $v1, 8
    func_0058eb60();  // 58eb60                                 // 0x006e6408: jal 0x58eb60
    s0 = v0 + v1;                                               // 0x006e640c: addu $s0, $v0, $v1
    if (v0 == 0) goto label_0x6e6424;                           // 0x006e6410: beqz $v0, 0x6e6424
    /* nop */                                                   // 0x006e6414: nop 
    v0 = 3;                                                     // 0x006e6418: addiu $v0, $zero, 3
    goto label_0x6e644c;                                        // 0x006e641c: b 0x6e644c
    *(uint8_t*)((s1) + 4) = v0;                                 // 0x006e6420: sb $v0, 4($s1)
label_0x6e6424:
    v0 = *(uint8_t*)((s0) + 0xbb4);                             // 0x006e6424: lbu $v0, 0xbb4($s0)
    if (v0 == 0) goto label_0x6e6444;                           // 0x006e6428: beqz $v0, 0x6e6444
    v0 = 3;                                                     // 0x006e642c: addiu $v0, $zero, 3
    v0 = 2;                                                     // 0x006e6430: addiu $v0, $zero, 2
    at = 0x49 << 16;                                            // 0x006e6434: lui $at, 0x49
    *(uint8_t*)((s1) + 4) = v0;                                 // 0x006e6438: sb $v0, 4($s1)
    goto label_0x6e644c;                                        // 0x006e643c: b 0x6e644c
    g_00491359 = v0;  // Global at 0x00491359                   // 0x006e6440: sb $v0, 0x1359($at)
label_0x6e6444:
    at = 0x49 << 16;                                            // 0x006e6444: lui $at, 0x49
    g_00491359 = v0;  // Global at 0x00491359                   // 0x006e6448: sb $v0, 0x1359($at)
label_0x6e644c:
    v1 = *(int32_t*)((s1) + 0x60);                              // 0x006e644c: lw $v1, 0x60($s1)
    a0 = 0x49 << 16;                                            // 0x006e6450: lui $a0, 0x49
    v0 = 1;                                                     // 0x006e6454: addiu $v0, $zero, 1
    a0 = 0x0048fff0;  // a0 + -0x10                             // 0x006e6458: addiu $a0, $a0, -0x10
    a1 = (unsigned)v1 >> 5;                                     // 0x006e645c: srl $a1, $v1, 5
    v1 = v1 & 0x1f;                                             // 0x006e6460: andi $v1, $v1, 0x1f
    v1 = v0 << v1;                                              // 0x006e6464: sllv $v1, $v0, $v1
    v0 = a1 << 2;                                               // 0x006e6468: sll $v0, $a1, 2
    v0 = a0 + v0;                                               // 0x006e646c: addu $v0, $a0, $v0
    v0 = *(int32_t*)(v0);                                       // 0x006e6470: lw $v0, 0($v0)
    v0 = v0 & v1;                                               // 0x006e6474: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x6e6484;                           // 0x006e6478: beqz $v0, 0x6e6484
    v0 = 3;                                                     // 0x006e647c: addiu $v0, $zero, 3
    *(uint8_t*)((s1) + 4) = v0;                                 // 0x006e6480: sb $v0, 4($s1)
label_0x6e6484:
    v1 = *(int8_t*)((s1) + 4);                                  // 0x006e6484: lb $v1, 4($s1)
    v0 = 3;                                                     // 0x006e6488: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x6e6508;                          // 0x006e648c: beq $v1, $v0, 0x6e6508
    v0 = 2;                                                     // 0x006e6490: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x6e64f0;                          // 0x006e6494: beq $v1, $v0, 0x6e64f0
    a1 = 1;                                                     // 0x006e6498: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x6e64d0;                          // 0x006e649c: beq $v1, $a1, 0x6e64d0
    a0 = s1;                                                    // 0x006e64a0: move $a0, $s1
    if (v1 == 0) goto label_0x6e64b4;                           // 0x006e64a4: beqz $v1, 0x6e64b4
    /* nop */                                                   // 0x006e64a8: nop 
    goto label_0x6e6508;                                        // 0x006e64ac: b 0x6e6508
    /* nop */                                                   // 0x006e64b0: nop 
label_0x6e64b4:
    *(uint8_t*)((s1) + 4) = a1;                                 // 0x006e64b4: sb $a1, 4($s1)
    func_005792d0();  // 5792d0                                 // 0x006e64b8: jal 0x5792d0
    a0 = s1;                                                    // 0x006e64bc: move $a0, $s1
    a0 = *(int32_t*)((s1) + 0x68);                              // 0x006e64c0: lw $a0, 0x68($s1)
    func_00579010();  // 579010                                 // 0x006e64c4: jal 0x579010
    a1 = 1;                                                     // 0x006e64c8: addiu $a1, $zero, 1
    a0 = s1;                                                    // 0x006e64cc: move $a0, $s1
label_0x6e64d0:
    a1 = 2;                                                     // 0x006e64d0: addiu $a1, $zero, 2
    func_00579330();  // 579330                                 // 0x006e64d4: jal 0x579330
    a2 = 3;                                                     // 0x006e64d8: addiu $a2, $zero, 3
    a0 = *(int32_t*)((s1) + 0x68);                              // 0x006e64dc: lw $a0, 0x68($s1)
    func_00579010();  // 579010                                 // 0x006e64e0: jal 0x579010
    a1 = 1;                                                     // 0x006e64e4: addiu $a1, $zero, 1
    goto label_0x6e65b0;                                        // 0x006e64e8: b 0x6e65b0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e64ec: ld $ra, 0x20($sp)
label_0x6e64f0:
    a0 = *(int32_t*)((s1) + 0x60);                              // 0x006e64f0: lw $a0, 0x60($s1)
    func_005433f0();  // 5433f0                                 // 0x006e64f4: jal 0x5433f0
    a1 = 1;                                                     // 0x006e64f8: addiu $a1, $zero, 1
    a0 = sp + 0x30;                                             // 0x006e64fc: addiu $a0, $sp, 0x30
    func_001b8170();  // 1b8170                                 // 0x006e6500: jal 0x1b8170
    a1 = 0x37;                                                  // 0x006e6504: addiu $a1, $zero, 0x37
label_0x6e6508:
    func_001afb10();  // 1afb10                                 // 0x006e6508: jal 0x1afb10
    /* nop */                                                   // 0x006e650c: nop 
    v1 = 1;                                                     // 0x006e6510: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6e6524;                          // 0x006e6514: bne $v0, $v1, 0x6e6524
    /* nop */                                                   // 0x006e6518: nop 
    goto label_0x6e6528;                                        // 0x006e651c: b 0x6e6528
    v0 = *(uint8_t*)((s1) + 0x100);                             // 0x006e6520: lbu $v0, 0x100($s1)
label_0x6e6524:
    v0 = 0;                                                     // 0x006e6524: move $v0, $zero
label_0x6e6528:
    a2 = *(int32_t*)((s1) + 0x64);                              // 0x006e6528: lw $a2, 0x64($s1)
    v1 = 0x49 << 16;                                            // 0x006e652c: lui $v1, 0x49
    a1 = v0 << 6;                                               // 0x006e6530: sll $a1, $v0, 6
    v1 = 0x0048fe70;  // v1 + -0x190                            // 0x006e6534: addiu $v1, $v1, -0x190
    v0 = 0x49 << 16;                                            // 0x006e6538: lui $v0, 0x49
    v1 = v1 + a1;                                               // 0x006e653c: addu $v1, $v1, $a1
    v0 = 0x0048ff30;  // v0 + -0xd0                             // 0x006e6540: addiu $v0, $v0, -0xd0
    t0 = 1;                                                     // 0x006e6544: addiu $t0, $zero, 1
    v0 = v0 + a1;                                               // 0x006e6548: addu $v0, $v0, $a1
    a0 = s0;                                                    // 0x006e654c: move $a0, $s0
    a1 = 0;                                                     // 0x006e6550: move $a1, $zero
    a3 = a2 & 0x1f;                                             // 0x006e6554: andi $a3, $a2, 0x1f
    a2 = (unsigned)a2 >> 5;                                     // 0x006e6558: srl $a2, $a2, 5
    a3 = t0 << a3;                                              // 0x006e655c: sllv $a3, $t0, $a3
    a2 = a2 << 2;                                               // 0x006e6560: sll $a2, $a2, 2
    a3 = ~(a3 | 0);                                             // 0x006e6564: nor $a3, $a3, $zero
    a2 = a2 + v1;                                               // 0x006e6568: addu $a2, $a2, $v1
    v1 = *(int32_t*)(a2);                                       // 0x006e656c: lw $v1, 0($a2)
    v1 = v1 & a3;                                               // 0x006e6570: and $v1, $v1, $a3
    *(uint32_t*)(a2) = v1;                                      // 0x006e6574: sw $v1, 0($a2)
    v1 = *(int32_t*)((s1) + 0x64);                              // 0x006e6578: lw $v1, 0x64($s1)
    a2 = v1 & 0x1f;                                             // 0x006e657c: andi $a2, $v1, 0x1f
    v1 = (unsigned)v1 >> 5;                                     // 0x006e6580: srl $v1, $v1, 5
    a2 = t0 << a2;                                              // 0x006e6584: sllv $a2, $t0, $a2
    v1 = v1 << 2;                                               // 0x006e6588: sll $v1, $v1, 2
    a2 = ~(a2 | 0);                                             // 0x006e658c: nor $a2, $a2, $zero
    v1 = v1 + v0;                                               // 0x006e6590: addu $v1, $v1, $v0
    v0 = *(int32_t*)(v1);                                       // 0x006e6594: lw $v0, 0($v1)
    v0 = v0 & a2;                                               // 0x006e6598: and $v0, $v0, $a2
    func_00543dc0();  // 543dc0                                 // 0x006e659c: jal 0x543dc0
    *(uint32_t*)(v1) = v0;                                      // 0x006e65a0: sw $v0, 0($v1)
    func_0058e1a0();  // 58e1a0                                 // 0x006e65a4: jal 0x58e1a0
    a0 = s1;                                                    // 0x006e65a8: move $a0, $s1
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e65ac: ld $ra, 0x20($sp)
label_0x6e65b0:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006e65b0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006e65b4: lq $s0, 0($sp)
    return;                                                     // 0x006e65b8: jr $ra
    sp = sp + 0x40;                                             // 0x006e65bc: addiu $sp, $sp, 0x40
}