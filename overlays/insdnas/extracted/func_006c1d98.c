void func_006c1d98() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006c1d98: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006c1d9c: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x006c1da0: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006c1da4: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x006c1da8: move $s2, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x006c1dac: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x006c1db0: sd $ra, 0x18($sp)
    s0 = *(int32_t*)((s1) + 4);                                 // 0x006c1db4: lw $s0, 4($s1)
    v0 = *(int32_t*)(s2);                                       // 0x006c1db8: lw $v0, 0($s2)
    v0 = (v0 < s0) ? 1 : 0;                                     // 0x006c1dbc: slt $v0, $v0, $s0
    if (v0 == 0) goto label_0x6c1ddc;                           // 0x006c1dc0: beqz $v0, 0x6c1ddc
    v1 = s0;                                                    // 0x006c1dc4: move $v1, $s0
    func_006beec8();  // 6beec8                                 // 0x006c1dc8: jal 0x6beec8
    a0 = s0;                                                    // 0x006c1dcc: move $a0, $s0
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x6c1e64; } // 0x006c1dd0: bnezl $v0, 0x6c1e64
    /* (delay slot executed only when the branch above is taken) */  // 0x006c1dd4: ld $s0, 0($sp)
    v1 = *(int32_t*)((s1) + 4);                                 // 0x006c1dd8: lw $v1, 4($s1)
label_0x6c1ddc:
    a3 = v1 + -1;                                               // 0x006c1ddc: addiu $a3, $v1, -1
    t2 = *(int32_t*)((s1) + 8);                                 // 0x006c1de0: lw $t2, 8($s1)
    t0 = 0;                                                     // 0x006c1de4: move $t0, $zero
    t1 = *(int32_t*)((s2) + 8);                                 // 0x006c1de8: lw $t1, 8($s2)
    if (a3 <= 0) goto label_0x6c1e2c;                           // 0x006c1dec: blez $a3, 0x6c1e2c
    *(uint32_t*)((s2) + 4) = s0;                                // 0x006c1df0: sw $s0, 4($s2)
    a1 = t2;                                                    // 0x006c1df4: move $a1, $t2
    a2 = t1;                                                    // 0x006c1df8: move $a2, $t1
    /* nop */                                                   // 0x006c1dfc: nop 
label_0x6c1e00:
    v0 = *(int64_t*)(a1);                                       // 0x006c1e00: ld $v0, 0($a1)
    t0 = t0 + 1;                                                // 0x006c1e04: addiu $t0, $t0, 1
    v1 = *(int64_t*)((a1) + 8);                                 // 0x006c1e08: ld $v1, 8($a1)
    a1 = a1 + 8;                                                // 0x006c1e0c: addiu $a1, $a1, 8
    v0 = (unsigned)v0 >> 1;  // 64-bit                          // 0x006c1e10: dsrl $v0, $v0, 1
    a0 = (t0 < a3) ? 1 : 0;                                     // 0x006c1e14: slt $a0, $t0, $a3
    v1 = (int64_t)v1 << 0x3f;                                   // 0x006c1e18: dsll32 $v1, $v1, 0x1f
    v0 = v0 | v1;                                               // 0x006c1e1c: or $v0, $v0, $v1
    *(uint64_t*)(a2) = v0;                                      // 0x006c1e20: sd $v0, 0($a2)
    if (a0 != 0) goto label_0x6c1e00;                           // 0x006c1e24: bnez $a0, 0x6c1e00
    a2 = a2 + 8;                                                // 0x006c1e28: addiu $a2, $a2, 8
label_0x6c1e2c:
    v0 = a3 << 3;                                               // 0x006c1e2c: sll $v0, $a3, 3
    a0 = v0 + t2;                                               // 0x006c1e30: addu $a0, $v0, $t2
    v0 = v0 + t1;                                               // 0x006c1e34: addu $v0, $v0, $t1
    v1 = *(int64_t*)(a0);                                       // 0x006c1e38: ld $v1, 0($a0)
    v1 = (unsigned)v1 >> 1;  // 64-bit                          // 0x006c1e3c: dsrl $v1, $v1, 1
    if (v1 != 0) goto label_0x6c1e5c;                           // 0x006c1e40: bnez $v1, 0x6c1e5c
    *(uint64_t*)(v0) = v1;                                      // 0x006c1e44: sd $v1, 0($v0)
    if (a3 == 0) goto label_0x6c1e60;                           // 0x006c1e48: beqz $a3, 0x6c1e60
    v0 = 0;                                                     // 0x006c1e4c: move $v0, $zero
    v0 = *(int32_t*)((s2) + 4);                                 // 0x006c1e50: lw $v0, 4($s2)
    v0 = v0 + -1;                                               // 0x006c1e54: addiu $v0, $v0, -1
    *(uint32_t*)((s2) + 4) = v0;                                // 0x006c1e58: sw $v0, 4($s2)
label_0x6c1e5c:
    v0 = 0;                                                     // 0x006c1e5c: move $v0, $zero
label_0x6c1e60:
    s0 = *(int64_t*)(sp);                                       // 0x006c1e60: ld $s0, 0($sp)
label_0x6c1e64:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006c1e64: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006c1e68: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x006c1e6c: ld $ra, 0x18($sp)
    return;                                                     // 0x006c1e70: jr $ra
    sp = sp + 0x20;                                             // 0x006c1e74: addiu $sp, $sp, 0x20
}