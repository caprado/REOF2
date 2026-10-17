void func_00590440() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00590440: addiu $sp, $sp, -0x40
    a1 = 2;                                                     // 0x00590444: addiu $a1, $zero, 2
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00590448: sd $ra, 0x30($sp)
    a2 = 1;                                                     // 0x0059044c: addiu $a2, $zero, 1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00590450: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00590454: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00590458: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0059045c: move $s1, $a0
    func_0058eab0();  // 58eab0                                 // 0x00590460: jal 0x58eab0
    s0 = s1 + 0x60;                                             // 0x00590464: addiu $s0, $s1, 0x60
    at = 0x49 << 16;                                            // 0x00590468: lui $at, 0x49
    v1 = g_0049135d;  // Global at 0x0049135d                   // 0x0059046c: lbu $v1, 0x135d($at)
    if (v1 == 0) goto label_0x590480;                           // 0x00590470: beqz $v1, 0x590480
    at = 0x49 << 16;                                            // 0x00590474: lui $at, 0x49
    v1 = 2;                                                     // 0x00590478: addiu $v1, $zero, 2
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x0059047c: sb $v1, 4($s1)
label_0x590480:
    a1 = 0x48 << 16;                                            // 0x00590480: lui $a1, 0x48
    a3 = g_004912bd;  // Global at 0x004912bd                   // 0x00590484: lbu $a3, 0x12bd($at)
    a1 = 0x0047bd30;  // a1 + -0x42d0                           // 0x00590488: addiu $a1, $a1, -0x42d0
    a0 = *(int8_t*)((s1) + 4);                                  // 0x0059048c: lb $a0, 4($s1)
    v1 = 2;                                                     // 0x00590490: addiu $v1, $zero, 2
    a2 = a3 << 4;                                               // 0x00590494: sll $a2, $a3, 4
    a2 = a2 + a3;                                               // 0x00590498: addu $a2, $a2, $a3
    a2 = a2 << 8;                                               // 0x0059049c: sll $a2, $a2, 8
    if (a0 == v1) goto label_0x5904f4;                          // 0x005904a0: beq $a0, $v1, 0x5904f4
    s2 = a1 + a2;                                               // 0x005904a4: addu $s2, $a1, $a2
    v1 = 1;                                                     // 0x005904a8: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5904dc;                          // 0x005904ac: beq $a0, $v1, 0x5904dc
    /* nop */                                                   // 0x005904b0: nop 
    if (a0 == 0) goto label_0x5904c4;                           // 0x005904b4: beqz $a0, 0x5904c4
    /* nop */                                                   // 0x005904b8: nop 
    goto label_0x59050c;                                        // 0x005904bc: b 0x59050c
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005904c0: ld $ra, 0x30($sp)
label_0x5904c4:
    a0 = s2;                                                    // 0x005904c4: move $a0, $s2
    func_00543dc0();  // 543dc0                                 // 0x005904c8: jal 0x543dc0
    a1 = 5;                                                     // 0x005904cc: addiu $a1, $zero, 5
    v1 = 1;                                                     // 0x005904d0: addiu $v1, $zero, 1
    goto label_0x590508;                                        // 0x005904d4: b 0x590508
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x005904d8: sb $v1, 4($s1)
label_0x5904dc:
    func_006be330();  // 6be330                                 // 0x005904dc: jal 0x6be330
    a0 = *(int32_t*)(s0);                                       // 0x005904e0: lw $a0, 0($s0)
    func_005439a0();  // 5439a0                                 // 0x005904e4: jal 0x5439a0
    a0 = *(int32_t*)(s0);                                       // 0x005904e8: lw $a0, 0($s0)
    v0 = 2;                                                     // 0x005904ec: addiu $v0, $zero, 2
    *(uint8_t*)((s1) + 4) = v0;                                 // 0x005904f0: sb $v0, 4($s1)
label_0x5904f4:
    a0 = s2;                                                    // 0x005904f4: move $a0, $s2
    func_00543dc0();  // 543dc0                                 // 0x005904f8: jal 0x543dc0
    a1 = 0;                                                     // 0x005904fc: move $a1, $zero
    func_0058e1a0();  // 58e1a0                                 // 0x00590500: jal 0x58e1a0
    a0 = s1;                                                    // 0x00590504: move $a0, $s1
label_0x590508:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00590508: ld $ra, 0x30($sp)
label_0x59050c:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059050c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00590510: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00590514: lq $s0, 0($sp)
    return;                                                     // 0x00590518: jr $ra
    sp = sp + 0x40;                                             // 0x0059051c: addiu $sp, $sp, 0x40
}