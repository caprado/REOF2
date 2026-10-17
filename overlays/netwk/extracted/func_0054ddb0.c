void func_0054ddb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0054ddb0: addiu $sp, $sp, -0x20
    at = 0x63 << 16;                                            // 0x0054ddb4: lui $at, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x0054ddb8: sd $ra, 0($sp)
    v1 = 6;                                                     // 0x0054ddbc: addiu $v1, $zero, 6
    *(uint64_t*)((sp) + 0x18) = a0;                             // 0x0054ddc0: sd $a0, 0x18($sp)
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x0054ddc4: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x54de08;                          // 0x0054ddc8: beq $a0, $v1, 0x54de08
    /* nop */                                                   // 0x0054ddcc: nop 
    v1 = *(int8_t*)((sp) + 0x18);                               // 0x0054ddd0: lb $v1, 0x18($sp)
    if (v1 != 0) goto label_0x54ddec;                           // 0x0054ddd4: bnez $v1, 0x54ddec
    at = 0x63 << 16;                                            // 0x0054ddd8: lui $at, 0x63
    v1 = 8;                                                     // 0x0054dddc: addiu $v1, $zero, 8
    at = 0x63 << 16;                                            // 0x0054dde0: lui $at, 0x63
    goto label_0x54de08;                                        // 0x0054dde4: b 0x54de08
    g_0062ddff = v1;  // Global at 0x0062ddff                   // 0x0054dde8: sb $v1, -0x2201($at)
label_0x54ddec:
    a0 = 0x63 << 16;                                            // 0x0054ddec: lui $a0, 0x63
    v0 = g_0062ddff;  // Global at 0x0062ddff                   // 0x0054ddf0: lb $v0, -0x2201($at)
    a0 = 0x0062e3d4;  // a0 + -0x1c2c                           // 0x0054ddf4: addiu $a0, $a0, -0x1c2c
    v0 = v0 + 1;                                                // 0x0054ddf8: addiu $v0, $v0, 1
    at = 0x63 << 16;                                            // 0x0054ddfc: lui $at, 0x63
    func_005581a0();  // 5581a0                                 // 0x0054de00: jal 0x5581a0
    g_0062ddff = v0;  // Global at 0x0062ddff                   // 0x0054de04: sb $v0, -0x2201($at)
label_0x54de08:
    ra = *(int64_t*)(sp);                                       // 0x0054de08: ld $ra, 0($sp)
    return;                                                     // 0x0054de0c: jr $ra
    sp = sp + 0x20;                                             // 0x0054de10: addiu $sp, $sp, 0x20
}