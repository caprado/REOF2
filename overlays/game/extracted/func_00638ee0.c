void func_00638ee0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00638ee0: addiu $sp, $sp, -0x20
    at = 0x49 << 16;                                            // 0x00638ee4: lui $at, 0x49
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00638ee8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00638eec: sq $s0, 0($sp)
    v1 = g_004912c8;  // Global at 0x004912c8                   // 0x00638ef0: lb $v1, 0x12c8($at)
    if (v1 != 0) goto label_0x638f48;                           // 0x00638ef4: bnez $v1, 0x638f48
    s0 = a0;                                                    // 0x00638ef8: move $s0, $a0
    at = 0x49 << 16;                                            // 0x00638efc: lui $at, 0x49
    v1 = 0x1e;                                                  // 0x00638f00: addiu $v1, $zero, 0x1e
    a1 = g_004912d3;  // Global at 0x004912d3                   // 0x00638f04: lbu $a1, 0x12d3($at)
    lo = a1 / v1; hi = a1 % v1;                                 // 0x00638f08: div $zero, $a1, $v1
    /* nop */                                                   // 0x00638f0c: nop 
    /* nop */                                                   // 0x00638f10: nop 
    v1 = hi;                                                    // 0x00638f14: mfhi $v1
    if (v1 != 0) goto label_0x638f48;                           // 0x00638f18: bnez $v1, 0x638f48
    at = 0x49 << 16;                                            // 0x00638f1c: lui $at, 0x49
    a1 = *(uint8_t*)((s0) + 3);                                 // 0x00638f20: lbu $a1, 3($s0)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x00638f24: lbu $v1, 0x12bd($at)
    if (a1 != v1) goto label_0x638f48;                          // 0x00638f28: bne $a1, $v1, 0x638f48
    /* nop */                                                   // 0x00638f2c: nop 
    func_00638bb0();  // 638bb0                                 // 0x00638f30: jal 0x638bb0
    /* nop */                                                   // 0x00638f34: nop 
    if (v0 == 0) goto label_0x638f48;                           // 0x00638f38: beqz $v0, 0x638f48
    a0 = s0;                                                    // 0x00638f3c: move $a0, $s0
    func_0065d140();  // 65d140                                 // 0x00638f40: jal 0x65d140
    a1 = 2;                                                     // 0x00638f44: addiu $a1, $zero, 2
label_0x638f48:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00638f48: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00638f4c: lq $s0, 0($sp)
    return;                                                     // 0x00638f50: jr $ra
    sp = sp + 0x20;                                             // 0x00638f54: addiu $sp, $sp, 0x20
}