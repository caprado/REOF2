void func_00580260() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00580260: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00580264: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00580268: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0058026c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00580270: move $s1, $a0
    func_005864d0();  // 5864d0                                 // 0x00580274: jal 0x5864d0
    s0 = a1;                                                    // 0x00580278: move $s0, $a1
    a0 = *(int32_t*)(s1);                                       // 0x0058027c: lw $a0, 0($s1)
    a1 = 0x5f << 16;                                            // 0x00580280: lui $a1, 0x5f
    v1 = 0x0024a848;  // gp-0x68a8                              // 0x00580284: addiu $v1, $gp, -0x68a8
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00580288: lw $v0, -0x5d74($gp)
    a0 = *(uint8_t*)((a0) + -1);                                // 0x0058028c: lbu $a0, -1($a0)
    a0 = a0 + -0x30;                                            // 0x00580290: addiu $a0, $a0, -0x30
    a0 = a0 & 0xff;                                             // 0x00580294: andi $a0, $a0, 0xff
    v1 = v1 + a0;                                               // 0x00580298: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x0058029c: lbu $v1, 0($v1)
    v1 = v1 + 0x30;                                             // 0x005802a0: addiu $v1, $v1, 0x30
    *(uint8_t*)((v0) + 0x2d3) = v1;                             // 0x005802a4: sb $v1, 0x2d3($v0)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005802a8: lw $v0, -0x5d74($gp)
    *(uint8_t*)((v0) + 0x2d4) = 0;                              // 0x005802ac: sb $zero, 0x2d4($v0)
    a0 = *(int32_t*)(s1);                                       // 0x005802b0: lw $a0, 0($s1)
    func_0010b4b0();  // 10b4b0                                 // 0x005802b4: jal 0x10b4b0
    a1 = 0x005f3158;  // a1 + 0x3158                            // 0x005802b8: addiu $a1, $a1, 0x3158
    v0 = v0 + 1;                                                // 0x005802bc: addiu $v0, $v0, 1
    a0 = s0;                                                    // 0x005802c0: move $a0, $s0
    func_00586340();  // 586340                                 // 0x005802c4: jal 0x586340
    *(uint32_t*)(s1) = v0;                                      // 0x005802c8: sw $v0, 0($s1)
    func_005864f0();  // 5864f0                                 // 0x005802cc: jal 0x5864f0
    /* nop */                                                   // 0x005802d0: nop 
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005802d4: ld $ra, 0x20($sp)
    v0 = 0;                                                     // 0x005802d8: move $v0, $zero
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005802dc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005802e0: lq $s0, 0($sp)
    return;                                                     // 0x005802e4: jr $ra
    sp = sp + 0x30;                                             // 0x005802e8: addiu $sp, $sp, 0x30
}