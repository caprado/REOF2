void func_005b8e60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x005b8e60: addiu $sp, $sp, -0xa0
    a1 = 1;                                                     // 0x005b8e64: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b8e68: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b8e6c: sq $s0, 0($sp)
    v1 = *(int8_t*)((a0) + 4);                                  // 0x005b8e70: lb $v1, 4($a0)
    s0 = 0x63 << 16;                                            // 0x005b8e74: lui $s0, 0x63
    if (v1 == a1) goto label_0x5b8ea4;                          // 0x005b8e78: beq $v1, $a1, 0x5b8ea4
    s0 = 0x0062e6e8;  // s0 + -0x1918                           // 0x005b8e7c: addiu $s0, $s0, -0x1918
    if (v1 == 0) goto label_0x5b8e90;                           // 0x005b8e80: beqz $v1, 0x5b8e90
    /* nop */                                                   // 0x005b8e84: nop 
    goto label_0x5b8f18;                                        // 0x005b8e88: b 0x5b8f18
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b8e8c: ld $ra, 0x10($sp)
label_0x5b8e90:
    v1 = v1 + 1;                                                // 0x005b8e90: addiu $v1, $v1, 1
    v0 = -0x1a;                                                 // 0x005b8e94: addiu $v0, $zero, -0x1a
    *(uint8_t*)((a0) + 4) = v1;                                 // 0x005b8e98: sb $v1, 4($a0)
    *(uint8_t*)((a0) + 1) = a1;                                 // 0x005b8e9c: sb $a1, 1($a0)
    *(uint32_t*)((a0) + 0x34) = v0;                             // 0x005b8ea0: sw $v0, 0x34($a0)
label_0x5b8ea4:
    func_005523b0();  // 5523b0                                 // 0x005b8ea4: jal 0x5523b0
    /* nop */                                                   // 0x005b8ea8: nop 
    if (v0 == 0) goto label_0x5b8ed4;                           // 0x005b8eac: beqz $v0, 0x5b8ed4
    /* nop */                                                   // 0x005b8eb0: nop 
    v0 = g_0062e6ec;  // Global at 0x0062e6ec                   // 0x005b8eb4: lb $v0, 4($s0)
    a1 = 0x60 << 16;                                            // 0x005b8eb8: lui $a1, 0x60
    a0 = sp + 0x20;                                             // 0x005b8ebc: addiu $a0, $sp, 0x20
    a1 = 0x005f94b8;  // a1 + -0x6b48                           // 0x005b8ec0: addiu $a1, $a1, -0x6b48
    func_0010a4d8();  // 10a4d8                                 // 0x005b8ec4: jal 0x10a4d8
    a2 = v0 + 1;                                                // 0x005b8ec8: addiu $a2, $v0, 1
    goto label_0x5b8ef0;                                        // 0x005b8ecc: b 0x5b8ef0
    a0 = 0;                                                     // 0x005b8ed0: move $a0, $zero
label_0x5b8ed4:
    v0 = g_0062e6ec;  // Global at 0x0062e6ec                   // 0x005b8ed4: lb $v0, 4($s0)
    a1 = 0x60 << 16;                                            // 0x005b8ed8: lui $a1, 0x60
    a0 = sp + 0x20;                                             // 0x005b8edc: addiu $a0, $sp, 0x20
    a1 = 0x005f94c0;  // a1 + -0x6b40                           // 0x005b8ee0: addiu $a1, $a1, -0x6b40
    func_0010a4d8();  // 10a4d8                                 // 0x005b8ee4: jal 0x10a4d8
    a2 = v0 + 1;                                                // 0x005b8ee8: addiu $a2, $v0, 1
    a0 = 0;                                                     // 0x005b8eec: move $a0, $zero
label_0x5b8ef0:
    func_00546080();  // 546080                                 // 0x005b8ef0: jal 0x546080
    /* nop */                                                   // 0x005b8ef4: nop 
    func_005460a0();  // 5460a0                                 // 0x005b8ef8: jal 0x5460a0
    a0 = 0x14;                                                  // 0x005b8efc: addiu $a0, $zero, 0x14
    a0 = 0x212;                                                 // 0x005b8f00: addiu $a0, $zero, 0x212
    a1 = 0x18;                                                  // 0x005b8f04: addiu $a1, $zero, 0x18
    a2 = 2;                                                     // 0x005b8f08: addiu $a2, $zero, 2
    func_00545fa0();  // 545fa0                                 // 0x005b8f0c: jal 0x545fa0
    a3 = sp + 0x20;                                             // 0x005b8f10: addiu $a3, $sp, 0x20
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b8f14: ld $ra, 0x10($sp)
label_0x5b8f18:
    s0 = *(vec128_t*)(sp);                                      // 0x005b8f18: lq $s0, 0($sp)
    return;                                                     // 0x005b8f1c: jr $ra
    sp = sp + 0xa0;                                             // 0x005b8f20: addiu $sp, $sp, 0xa0
}