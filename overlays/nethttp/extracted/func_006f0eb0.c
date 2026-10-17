void func_006f0eb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006f0eb0: addiu $sp, $sp, -0x30
    a1 = 0x1160;                                                // 0x006f0eb4: addiu $a1, $zero, 0x1160
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006f0eb8: sd $s0, 0x10($sp)
    a2 = 0x1161;                                                // 0x006f0ebc: addiu $a2, $zero, 0x1161
    s0 = a0;                                                    // 0x006f0ec0: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006f0ec4: sd $ra, 0x20($sp)
    a3 = 0xe;                                                   // 0x006f0ec8: addiu $a3, $zero, 0xe
    t0 = 0x1e;                                                  // 0x006f0ecc: addiu $t0, $zero, 0x1e
    func_006e91e0();  // 6e91e0                                 // 0x006f0ed0: jal 0x6e91e0
    t1 = sp;                                                    // 0x006f0ed4: move $t1, $sp
    v1 = v0;                                                    // 0x006f0ed8: move $v1, $v0
    v0 = *(int32_t*)(sp);                                       // 0x006f0edc: lw $v0, 0($sp)
    if (v0 != 0) goto label_0x6f0ef8;                           // 0x006f0ee0: bnez $v0, 0x6f0ef8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f0ee4: ld $ra, 0x20($sp)
    v0 = (int64_t)v1 << 0x20;                                   // 0x006f0ee8: dsll32 $v0, $v1, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006f0eec: dsra32 $v0, $v0, 0
    goto label_0x6f0f30;                                        // 0x006f0ef0: b 0x6f0f30
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006f0ef4: ld $s0, 0x10($sp)
label_0x6f0ef8:
    if (v1 <= 0) goto label_0x6f0f24;                           // 0x006f0ef8: blez $v1, 0x6f0f24
    a0 = s0;                                                    // 0x006f0efc: move $a0, $s0
    a1 = 2;                                                     // 0x006f0f00: addiu $a1, $zero, 2
    func_006f2d78();  // 6f2d78                                 // 0x006f0f04: jal 0x6f2d78
    a2 = 0x32;                                                  // 0x006f0f08: addiu $a2, $zero, 0x32
    a0 = 0x14;                                                  // 0x006f0f0c: addiu $a0, $zero, 0x14
    a1 = 0x91;                                                  // 0x006f0f10: addiu $a1, $zero, 0x91
    a2 = 0x9f;                                                  // 0x006f0f14: addiu $a2, $zero, 0x9f
    a3 = 0;                                                     // 0x006f0f18: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006f0f1c: jal 0x6d3230
    t0 = 0;                                                     // 0x006f0f20: move $t0, $zero
label_0x6f0f24:
    v0 = 1;                                                     // 0x006f0f24: addiu $v0, $zero, 1
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f0f28: ld $ra, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006f0f2c: ld $s0, 0x10($sp)
label_0x6f0f30:
    return;                                                     // 0x006f0f30: jr $ra
    sp = sp + 0x30;                                             // 0x006f0f34: addiu $sp, $sp, 0x30
}