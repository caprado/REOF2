void func_006bfdf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006bfdf0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006bfdf4: sd $s0, 0x30($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006bfdf8: sd $ra, 0x40($sp)
    func_006def58();  // 6def58                                 // 0x006bfdfc: jal 0x6def58
    a0 = 0x18;                                                  // 0x006bfe00: addiu $a0, $zero, 0x18
    s0 = v0;                                                    // 0x006bfe04: move $s0, $v0
    if (s0 != 0) { *(uint32_t*)(s0) = 0; goto label_0x6bfe1c; } // 0x006bfe08: bnezl $s0, 0x6bfe1c
    /* (delay slot executed only when the branch above is taken) */  // 0x006bfe0c: sw $zero, 0($s0)
    v0 = 0xdb;                                                  // 0x006bfe10: addiu $v0, $zero, 0xdb
    goto label_0x6bfe58;                                        // 0x006bfe14: b 0x6bfe58
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006bfe18: sw $v0, 0x2c($sp)
label_0x6bfe1c:
    func_006f7f90();  // 6f7f90                                 // 0x006bfe1c: jal 0x6f7f90
    a0 = 0;                                                     // 0x006bfe20: move $a0, $zero
    if (v0 != 0) goto label_0x6bfe38;                           // 0x006bfe24: bnez $v0, 0x6bfe38
    *(uint32_t*)((s0) + 4) = v0;                                // 0x006bfe28: sw $v0, 4($s0)
    v0 = 0xde;                                                  // 0x006bfe2c: addiu $v0, $zero, 0xde
    goto label_0x6bfe58;                                        // 0x006bfe30: b 0x6bfe58
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006bfe34: sw $v0, 0x2c($sp)
label_0x6bfe38:
    func_006ca3e0();  // 6ca3e0                                 // 0x006bfe38: jal 0x6ca3e0
    /* nop */                                                   // 0x006bfe3c: nop 
    if (v0 == 0) goto label_0x6bfe70;                           // 0x006bfe40: beqz $v0, 0x6bfe70
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x006bfe44: sw $v0, 0xc($s0)
    v1 = 1;                                                     // 0x006bfe48: addiu $v1, $zero, 1
    v0 = s0;                                                    // 0x006bfe4c: move $v0, $s0
    goto label_0x6bfe74;                                        // 0x006bfe50: b 0x6bfe74
    *(uint32_t*)((s0) + 8) = v1;                                // 0x006bfe54: sw $v1, 8($s0)
label_0x6bfe58:
    a0 = 0xd;                                                   // 0x006bfe58: addiu $a0, $zero, 0xd
    a1 = 0xd4;                                                  // 0x006bfe5c: addiu $a1, $zero, 0xd4
    a2 = 0x21;                                                  // 0x006bfe60: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006bfe64: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006bfe68: jal 0x6d3230
    t0 = 0;                                                     // 0x006bfe6c: move $t0, $zero
label_0x6bfe70:
    v0 = 0;                                                     // 0x006bfe70: move $v0, $zero
label_0x6bfe74:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006bfe74: ld $ra, 0x40($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006bfe78: ld $s0, 0x30($sp)
    return;                                                     // 0x006bfe7c: jr $ra
    sp = sp + 0x50;                                             // 0x006bfe80: addiu $sp, $sp, 0x50
}