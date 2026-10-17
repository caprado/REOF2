void func_006e9e18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006e9e18: addiu $sp, $sp, -0x40
    a3 = 0x14;                                                  // 0x006e9e1c: addiu $a3, $zero, 0x14
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006e9e20: sd $s0, 0x10($sp)
    t0 = 0x40;                                                  // 0x006e9e24: addiu $t0, $zero, 0x40
    s0 = a0;                                                    // 0x006e9e28: move $s0, $a0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006e9e2c: sd $ra, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006e9e30: sd $s1, 0x20($sp)
    func_006ea3b0();  // 6ea3b0                                 // 0x006e9e34: jal 0x6ea3b0
    t1 = sp;                                                    // 0x006e9e38: move $t1, $sp
    a1 = v0;                                                    // 0x006e9e3c: move $a1, $v0
    v0 = *(int32_t*)(sp);                                       // 0x006e9e40: lw $v0, 0($sp)
    if (v0 != 0) { v1 = *(int32_t*)((s0) + 0x54); goto label_0x6e9e5c; }  // 0x006e9e44: bnezl $v0, 0x6e9e5c
    /* (delay slot executed only when the branch above is taken) */  // 0x006e9e48: lw $v1, 0x54($s0)
    v0 = (int64_t)a1 << 0x20;                                   // 0x006e9e4c: dsll32 $v0, $a1, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006e9e50: dsra32 $v0, $v0, 0
    goto label_0x6e9f0c;                                        // 0x006e9e54: b 0x6e9f0c
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e9e58: ld $ra, 0x30($sp)
label_0x6e9e5c:
    v0 = *(int32_t*)((v1) + 0x100);                             // 0x006e9e5c: lw $v0, 0x100($v1)
    if (v0 != 0) { *(uint32_t*)((v1) + 0x100) = 0; goto label_0x6e9e7c; }  // 0x006e9e60: bnezl $v0, 0x6e9e7c
    /* (delay slot executed only when the branch above is taken) */  // 0x006e9e64: sw $zero, 0x100($v1)
    s1 = 0xa;                                                   // 0x006e9e68: addiu $s1, $zero, 0xa
    a0 = 0x14;                                                  // 0x006e9e6c: addiu $a0, $zero, 0x14
    a1 = 0x8c;                                                  // 0x006e9e70: addiu $a1, $zero, 0x8c
    goto label_0x6e9ea8;                                        // 0x006e9e74: b 0x6e9ea8
    a2 = 0x9a;                                                  // 0x006e9e78: addiu $a2, $zero, 0x9a
label_0x6e9e7c:
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006e9e7c: lw $v0, 8($s0)
    v1 = *(int32_t*)((s0) + 0x3c);                              // 0x006e9e80: lw $v1, 0x3c($s0)
    a0 = *(int32_t*)((v0) + 0x54);                              // 0x006e9e84: lw $a0, 0x54($v0)
    a2 = *(int32_t*)((a0) + 0x18);                              // 0x006e9e88: lw $a2, 0x18($a0)
    v0 = a2;                                                    // 0x006e9e8c: move $v0, $a2
    if (v0 == a1) goto label_0x6e9ebc;                          // 0x006e9e90: beq $v0, $a1, 0x6e9ebc
    v1 = *(int32_t*)((v1) + 4);                                 // 0x006e9e94: lw $v1, 4($v1)
    s1 = 0x32;                                                  // 0x006e9e98: addiu $s1, $zero, 0x32
    a0 = 0x14;                                                  // 0x006e9e9c: addiu $a0, $zero, 0x14
    a1 = 0x8c;                                                  // 0x006e9ea0: addiu $a1, $zero, 0x8c
    a2 = 0x6f;                                                  // 0x006e9ea4: addiu $a2, $zero, 0x6f
label_0x6e9ea8:
    a3 = 0;                                                     // 0x006e9ea8: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006e9eac: jal 0x6d2f80
    t0 = 0;                                                     // 0x006e9eb0: move $t0, $zero
    goto label_0x6e9ef8;                                        // 0x006e9eb4: b 0x6e9ef8
    a0 = s0;                                                    // 0x006e9eb8: move $a0, $s0
label_0x6e9ebc:
    a1 = *(int32_t*)((s0) + 0x54);                              // 0x006e9ebc: lw $a1, 0x54($s0)
    a0 = v1;                                                    // 0x006e9ec0: move $a0, $v1
    func_00107a20();  // 107a20                                 // 0x006e9ec4: jal 0x107a20
    a1 = a1 + 0x128;                                            // 0x006e9ec8: addiu $a1, $a1, 0x128
    if (v0 != 0) goto label_0x6e9edc;                           // 0x006e9ecc: bnez $v0, 0x6e9edc
    s1 = 0x33;                                                  // 0x006e9ed0: addiu $s1, $zero, 0x33
    goto label_0x6e9f08;                                        // 0x006e9ed4: b 0x6e9f08
    v0 = 1;                                                     // 0x006e9ed8: addiu $v0, $zero, 1
label_0x6e9edc:
    a0 = 0x14;                                                  // 0x006e9edc: addiu $a0, $zero, 0x14
    a1 = 0x8c;                                                  // 0x006e9ee0: addiu $a1, $zero, 0x8c
    a2 = 0x95;                                                  // 0x006e9ee4: addiu $a2, $zero, 0x95
    a3 = 0;                                                     // 0x006e9ee8: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006e9eec: jal 0x6d2f80
    t0 = 0;                                                     // 0x006e9ef0: move $t0, $zero
    a0 = s0;                                                    // 0x006e9ef4: move $a0, $s0
label_0x6e9ef8:
    a2 = s1;                                                    // 0x006e9ef8: move $a2, $s1
    func_006f3ba8();  // 6f3ba8                                 // 0x006e9efc: jal 0x6f3ba8
    a1 = 2;                                                     // 0x006e9f00: addiu $a1, $zero, 2
    v0 = -1;                                                    // 0x006e9f04: addiu $v0, $zero, -1
label_0x6e9f08:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e9f08: ld $ra, 0x30($sp)
label_0x6e9f0c:
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006e9f0c: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006e9f10: ld $s0, 0x10($sp)
    return;                                                     // 0x006e9f14: jr $ra
    sp = sp + 0x40;                                             // 0x006e9f18: addiu $sp, $sp, 0x40
}