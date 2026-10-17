void func_006d9eb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d9eb0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006d9eb4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006d9eb8: move $s0, $a0
    if (s0 == 0) goto label_0x6d9f04;                           // 0x006d9ebc: beqz $s0, 0x6d9f04
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d9ec0: sd $ra, 0x10($sp)
    a3 = 0x75 << 16;                                            // 0x006d9ec4: lui $a3, 0x75
    a0 = s0 + 8;                                                // 0x006d9ec8: addiu $a0, $s0, 8
    a3 = 0x0074d3e0;  // a3 + -0x2c20                           // 0x006d9ecc: addiu $a3, $a3, -0x2c20
    a1 = -1;                                                    // 0x006d9ed0: addiu $a1, $zero, -1
    a2 = 0xa;                                                   // 0x006d9ed4: addiu $a2, $zero, 0xa
    func_006dfe68();  // 6dfe68                                 // 0x006d9ed8: jal 0x6dfe68
    t0 = 0xf2;                                                  // 0x006d9edc: addiu $t0, $zero, 0xf2
    if (v0 > 0) goto label_0x6d9f08;                            // 0x006d9ee0: bgtz $v0, 0x6d9f08
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d9ee4: ld $ra, 0x10($sp)
    func_006d9f18();  // 6d9f18                                 // 0x006d9ee8: jal 0x6d9f18
    a0 = s0;                                                    // 0x006d9eec: move $a0, $s0
    a0 = s0;                                                    // 0x006d9ef0: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d9ef4: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d9ef8: ld $s0, 0($sp)
    return func_006e0178();  // Tail call                       // 0x006d9efc: j 0x6e0178
    sp = sp + 0x20;                                             // 0x006d9f00: addiu $sp, $sp, 0x20
label_0x6d9f04:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d9f04: ld $ra, 0x10($sp)
label_0x6d9f08:
    s0 = *(int64_t*)(sp);                                       // 0x006d9f08: ld $s0, 0($sp)
    return;                                                     // 0x006d9f0c: jr $ra
    sp = sp + 0x20;                                             // 0x006d9f10: addiu $sp, $sp, 0x20
}