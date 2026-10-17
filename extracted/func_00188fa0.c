void func_00188fa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00188fa0: addiu $sp, $sp, -0x30
    v0 = 0x28 << 16;                                            // 0x00188fa4: lui $v0, 0x28
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00188fa8: sd $s0, 0x10($sp)
    v1 = 0x28 << 16;                                            // 0x00188fac: lui $v1, 0x28
    s0 = 0x002812c0;  // v0 + 0x12c0                            // 0x00188fb0: addiu $s0, $v0, 0x12c0
    g_002812c0 = a0;  // Global at 0x002812c0                   // 0x00188fb4: sw $a0, 0x12c0($v0)
    a1 = 0x8000 << 16;                                          // 0x00188fb8: lui $a1, 0x8000
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00188fbc: sd $ra, 0x20($sp)
    a0 = 0x00281248;  // v1 + 0x1248                            // 0x00188fc0: addiu $a0, $v1, 0x1248
    *(uint32_t*)(sp) = 0;                                       // 0x00188fc4: sw $zero, 0($sp)
    a1 = 0x80001317;  // a1 | 0x1317                            // 0x00188fc8: ori $a1, $a1, 0x1317
    a2 = 0;                                                     // 0x00188fcc: move $a2, $zero
    a3 = s0;                                                    // 0x00188fd0: move $a3, $s0
    t0 = 0x280;                                                 // 0x00188fd4: addiu $t0, $zero, 0x280
    t1 = s0;                                                    // 0x00188fd8: move $t1, $s0
    t2 = 0x280;                                                 // 0x00188fdc: addiu $t2, $zero, 0x280
    func_001176a8();  // 1176a8                                 // 0x00188fe0: jal 0x1176a8
    t3 = 0;                                                     // 0x00188fe4: move $t3, $zero
    if (v0 >= 0) { v0 = g_002812c4;  // Global at 0x002812c4 goto label_0x189000; }  // 0x00188fe8: bgezl $v0, 0x189000
    /* (delay slot executed only when the branch above is taken) */  // 0x00188fec: lw $v0, 4($s0)
    a0 = 0x23 << 16;                                            // 0x00188ff0: lui $a0, 0x23
    func_001896c8();  // 1896c8                                 // 0x00188ff4: jal 0x1896c8
    a0 = 0x0022a188;  // a0 + -0x5e78                           // 0x00188ff8: addiu $a0, $a0, -0x5e78
    v0 = 0;                                                     // 0x00188ffc: move $v0, $zero
label_0x189000:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00189000: ld $ra, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00189004: ld $s0, 0x10($sp)
    return;                                                     // 0x00189008: jr $ra
    sp = sp + 0x30;                                             // 0x0018900c: addiu $sp, $sp, 0x30
}