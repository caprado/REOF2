void func_007d9490() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007d9490: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007d9494: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007d9498: sq $s0, 0($sp)
    func_007d9470();  // 7d9470                                 // 0x007d949c: jal 0x7d9470
    s0 = a0;                                                    // 0x007d94a0: move $s0, $a0
    a0 = v0;                                                    // 0x007d94a4: move $a0, $v0
    goto label_0x7d94bc;                                        // 0x007d94a8: b 0x7d94bc
    a1 = 0;                                                     // 0x007d94ac: move $a1, $zero
label_0x7d94b0:
    *(uint8_t*)(a0) = 0;                                        // 0x007d94b0: sb $zero, 0($a0)
    a1 = a1 + 1;                                                // 0x007d94b4: addiu $a1, $a1, 1
    a0 = a0 + 1;                                                // 0x007d94b8: addiu $a0, $a0, 1
label_0x7d94bc:
    at = 0x80 << 16;                                            // 0x007d94bc: lui $at, 0x80
    v1 = g_00805840;  // Global at 0x00805840                   // 0x007d94c0: lw $v1, 0x5840($at)
    v1 = ((unsigned)a1 < (unsigned)v1) ? 1 : 0;                 // 0x007d94c4: sltu $v1, $a1, $v1
    if (v1 != 0) goto label_0x7d94b0;                           // 0x007d94c8: bnez $v1, 0x7d94b0
    v1 = 1;                                                     // 0x007d94cc: addiu $v1, $zero, 1
    a2 = 0;                                                     // 0x007d94d0: move $a2, $zero
    v1 = v1 << s0;                                              // 0x007d94d4: sllv $v1, $v1, $s0
    v1 = ~(v1 | 0);                                             // 0x007d94d8: nor $v1, $v1, $zero
    t0 = v1 & 0xff;                                             // 0x007d94dc: andi $t0, $v1, 0xff
    a1 = 0x80 << 16;                                            // 0x007d94e0: lui $a1, 0x80
    a1 = 0x00805850;  // a1 + 0x5850                            // 0x007d94e4: addiu $a1, $a1, 0x5850
    v1 = a2 << 2;                                               // 0x007d94e8: sll $v1, $a2, 2
label_0x7d94ec:
    t1 = 0x7f;                                                  // 0x007d94ec: addiu $t1, $zero, 0x7f
    v1 = v1 + a2;                                               // 0x007d94f0: addu $v1, $v1, $a2
    v1 = v1 << 3;                                               // 0x007d94f4: sll $v1, $v1, 3
    v1 = v1 + a2;                                               // 0x007d94f8: addu $v1, $v1, $a2
    v1 = v1 << 2;                                               // 0x007d94fc: sll $v1, $v1, 2
    a3 = a1 + v1;                                               // 0x007d9500: addu $a3, $a1, $v1
label_0x7d9504:
    a0 = a3 + t1;                                               // 0x007d9504: addu $a0, $a3, $t1
    v1 = *(uint8_t*)((a0) + 0x14);                              // 0x007d9508: lbu $v1, 0x14($a0)
    t1 = t1 + -1;                                               // 0x007d950c: addiu $t1, $t1, -1
    v1 = v1 & t0;                                               // 0x007d9510: and $v1, $v1, $t0
    *(uint8_t*)((a0) + 0x14) = v1;                              // 0x007d9514: sb $v1, 0x14($a0)
    if (t1 >= 0) goto label_0x7d9504;                           // 0x007d9518: bgez $t1, 0x7d9504
    /* nop */                                                   // 0x007d951c: nop 
    a2 = a2 + 1;                                                // 0x007d9520: addiu $a2, $a2, 1
    v1 = (a2 < 0x80) ? 1 : 0;                                   // 0x007d9524: slti $v1, $a2, 0x80
    if (v1 != 0) goto label_0x7d94ec;                           // 0x007d9528: bnez $v1, 0x7d94ec
    v1 = a2 << 2;                                               // 0x007d952c: sll $v1, $a2, 2
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007d9530: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007d9534: lq $s0, 0($sp)
    return;                                                     // 0x007d9538: jr $ra
    sp = sp + 0x20;                                             // 0x007d953c: addiu $sp, $sp, 0x20
}