void func_0013f4b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0013f4b8: addiu $sp, $sp, -0x10
    v0 = 0x21 << 16;                                            // 0x0013f4bc: lui $v0, 0x21
    *(uint64_t*)(sp) = s0;                                      // 0x0013f4c0: sd $s0, 0($sp)
    v0 = 0x0020b220;  // v0 + -0x4de0                           // 0x0013f4c4: addiu $v0, $v0, -0x4de0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x0013f4c8: sd $ra, 8($sp)
    func_0013ef18();  // 13ef18                                 // 0x0013f4cc: jal 0x13ef18
    v1 = g_0020b220;  // Global at 0x0020b220                   // 0x0013f4d0: lw $v1, 0($v0)
    v0 = 0x21 << 16;                                            // 0x0013f4d4: lui $v0, 0x21
    a0 = 0x21 << 16;                                            // 0x0013f4d8: lui $a0, 0x21
    s0 = 0x0020b258;  // v0 + -0x4da8                           // 0x0013f4dc: addiu $s0, $v0, -0x4da8
    a0 = 0x0020b260;  // a0 + -0x4da0                           // 0x0013f4e0: addiu $a0, $a0, -0x4da0
    v0 = g_0020b258;  // Global at 0x0020b258                   // 0x0013f4e4: lw $v0, 0($s0)
    a1 = 0;                                                     // 0x0013f4e8: move $a1, $zero
    if (v0 != 0) goto label_0x13f500;                           // 0x0013f4ec: bnez $v0, 0x13f500
    a2 = 0x4000;                                                // 0x0013f4f0: addiu $a2, $zero, 0x4000
    func_00107c70();  // 107c70                                 // 0x0013f4f4: jal 0x107c70
    /* nop */                                                   // 0x0013f4f8: nop 
    v0 = g_0020b258;  // Global at 0x0020b258                   // 0x0013f4fc: lw $v0, 0($s0)
label_0x13f500:
    v0 = v0 + 1;                                                // 0x0013f500: addiu $v0, $v0, 1
    ra = *(int64_t*)((sp) + 8);                                 // 0x0013f504: ld $ra, 8($sp)
    g_0020b258 = v0;  // Global at 0x0020b258                   // 0x0013f508: sw $v0, 0($s0)
    s0 = *(int64_t*)(sp);                                       // 0x0013f50c: ld $s0, 0($sp)
    return func_0013ef30();  // Tail call                       // 0x0013f510: j 0x13ef30
    sp = sp + 0x10;                                             // 0x0013f514: addiu $sp, $sp, 0x10
}