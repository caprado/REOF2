void func_0013f518() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0013f518: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0013f51c: sd $ra, 0($sp)
    func_0013ef18();  // 13ef18                                 // 0x0013f520: jal 0x13ef18
    /* nop */                                                   // 0x0013f524: nop 
    v1 = 0x21 << 16;                                            // 0x0013f528: lui $v1, 0x21
    a0 = 0x21 << 16;                                            // 0x0013f52c: lui $a0, 0x21
    v1 = 0x0020b258;  // v1 + -0x4da8                           // 0x0013f530: addiu $v1, $v1, -0x4da8
    a0 = 0x0020b260;  // a0 + -0x4da0                           // 0x0013f534: addiu $a0, $a0, -0x4da0
    v0 = g_0020b258;  // Global at 0x0020b258                   // 0x0013f538: lw $v0, 0($v1)
    a1 = 0;                                                     // 0x0013f53c: move $a1, $zero
    a2 = 0x4000;                                                // 0x0013f540: addiu $a2, $zero, 0x4000
    v0 = v0 + -1;                                               // 0x0013f544: addiu $v0, $v0, -1
    if (v0 != 0) goto label_0x13f558;                           // 0x0013f548: bnez $v0, 0x13f558
    g_0020b258 = v0;  // Global at 0x0020b258                   // 0x0013f54c: sw $v0, 0($v1)
    func_00107c70();  // 107c70                                 // 0x0013f550: jal 0x107c70
    /* nop */                                                   // 0x0013f554: nop 
label_0x13f558:
    ra = *(int64_t*)(sp);                                       // 0x0013f558: ld $ra, 0($sp)
    return func_0013ef30();  // Tail call                       // 0x0013f55c: j 0x13ef30
    sp = sp + 0x10;                                             // 0x0013f560: addiu $sp, $sp, 0x10
}