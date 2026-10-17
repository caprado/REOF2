void func_006e8c48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006e8c48: addiu $sp, $sp, -0x40
    a3 = 0x14;                                                  // 0x006e8c4c: addiu $a3, $zero, 0x14
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006e8c50: sd $s0, 0x10($sp)
    t0 = 0x40;                                                  // 0x006e8c54: addiu $t0, $zero, 0x40
    s0 = a0;                                                    // 0x006e8c58: move $s0, $a0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006e8c5c: sd $ra, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006e8c60: sd $s1, 0x20($sp)
    func_006e91e0();  // 6e91e0                                 // 0x006e8c64: jal 0x6e91e0
    t1 = sp;                                                    // 0x006e8c68: move $t1, $sp
    a1 = v0;                                                    // 0x006e8c6c: move $a1, $v0
    v0 = *(int32_t*)(sp);                                       // 0x006e8c70: lw $v0, 0($sp)
    if (v0 != 0) { v1 = *(int32_t*)((s0) + 0x54); goto label_0x6e8c8c; }  // 0x006e8c74: bnezl $v0, 0x6e8c8c
    /* (delay slot executed only when the branch above is taken) */  // 0x006e8c78: lw $v1, 0x54($s0)
    v0 = (int64_t)a1 << 0x20;                                   // 0x006e8c7c: dsll32 $v0, $a1, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006e8c80: dsra32 $v0, $v0, 0
    goto label_0x6e8d3c;                                        // 0x006e8c84: b 0x6e8d3c
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e8c88: ld $ra, 0x30($sp)
label_0x6e8c8c:
    v0 = *(int32_t*)((v1) + 0x100);                             // 0x006e8c8c: lw $v0, 0x100($v1)
    if (v0 != 0) { *(uint32_t*)((v1) + 0x100) = 0; goto label_0x6e8cac; }  // 0x006e8c90: bnezl $v0, 0x6e8cac
    /* (delay slot executed only when the branch above is taken) */  // 0x006e8c94: sw $zero, 0x100($v1)
    s1 = 0xa;                                                   // 0x006e8c98: addiu $s1, $zero, 0xa
    a0 = 0x14;                                                  // 0x006e8c9c: addiu $a0, $zero, 0x14
    a1 = 0x8c;                                                  // 0x006e8ca0: addiu $a1, $zero, 0x8c
    goto label_0x6e8cd8;                                        // 0x006e8ca4: b 0x6e8cd8
    a2 = 0x9a;                                                  // 0x006e8ca8: addiu $a2, $zero, 0x9a
label_0x6e8cac:
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006e8cac: lw $v0, 8($s0)
    v1 = *(int32_t*)((s0) + 0x3c);                              // 0x006e8cb0: lw $v1, 0x3c($s0)
    a0 = *(int32_t*)((v0) + 0x54);                              // 0x006e8cb4: lw $a0, 0x54($v0)
    a2 = *(int32_t*)((a0) + 0x18);                              // 0x006e8cb8: lw $a2, 0x18($a0)
    v0 = a2;                                                    // 0x006e8cbc: move $v0, $a2
    if (v0 == a1) goto label_0x6e8cec;                          // 0x006e8cc0: beq $v0, $a1, 0x6e8cec
    v1 = *(int32_t*)((v1) + 4);                                 // 0x006e8cc4: lw $v1, 4($v1)
    s1 = 0x32;                                                  // 0x006e8cc8: addiu $s1, $zero, 0x32
    a0 = 0x14;                                                  // 0x006e8ccc: addiu $a0, $zero, 0x14
    a1 = 0x8c;                                                  // 0x006e8cd0: addiu $a1, $zero, 0x8c
    a2 = 0x6f;                                                  // 0x006e8cd4: addiu $a2, $zero, 0x6f
label_0x6e8cd8:
    a3 = 0;                                                     // 0x006e8cd8: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006e8cdc: jal 0x6d3230
    t0 = 0;                                                     // 0x006e8ce0: move $t0, $zero
    goto label_0x6e8d28;                                        // 0x006e8ce4: b 0x6e8d28
    a0 = s0;                                                    // 0x006e8ce8: move $a0, $s0
label_0x6e8cec:
    a1 = *(int32_t*)((s0) + 0x54);                              // 0x006e8cec: lw $a1, 0x54($s0)
    a0 = v1;                                                    // 0x006e8cf0: move $a0, $v1
    func_00107a20();  // 107a20                                 // 0x006e8cf4: jal 0x107a20
    a1 = a1 + 0x128;                                            // 0x006e8cf8: addiu $a1, $a1, 0x128
    if (v0 != 0) goto label_0x6e8d0c;                           // 0x006e8cfc: bnez $v0, 0x6e8d0c
    s1 = 0x33;                                                  // 0x006e8d00: addiu $s1, $zero, 0x33
    goto label_0x6e8d38;                                        // 0x006e8d04: b 0x6e8d38
    v0 = 1;                                                     // 0x006e8d08: addiu $v0, $zero, 1
label_0x6e8d0c:
    a0 = 0x14;                                                  // 0x006e8d0c: addiu $a0, $zero, 0x14
    a1 = 0x8c;                                                  // 0x006e8d10: addiu $a1, $zero, 0x8c
    a2 = 0x95;                                                  // 0x006e8d14: addiu $a2, $zero, 0x95
    a3 = 0;                                                     // 0x006e8d18: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006e8d1c: jal 0x6d3230
    t0 = 0;                                                     // 0x006e8d20: move $t0, $zero
    a0 = s0;                                                    // 0x006e8d24: move $a0, $s0
label_0x6e8d28:
    a2 = s1;                                                    // 0x006e8d28: move $a2, $s1
    func_006f2d78();  // 6f2d78                                 // 0x006e8d2c: jal 0x6f2d78
    a1 = 2;                                                     // 0x006e8d30: addiu $a1, $zero, 2
    v0 = -1;                                                    // 0x006e8d34: addiu $v0, $zero, -1
label_0x6e8d38:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e8d38: ld $ra, 0x30($sp)
label_0x6e8d3c:
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006e8d3c: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006e8d40: ld $s0, 0x10($sp)
    return;                                                     // 0x006e8d44: jr $ra
    sp = sp + 0x40;                                             // 0x006e8d48: addiu $sp, $sp, 0x40
}