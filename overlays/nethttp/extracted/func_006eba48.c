void func_006eba48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006eba48: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006eba4c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006eba50: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006eba54: move $s0, $a0
    if (a1 == 0) goto label_0x6eba6c;                           // 0x006eba58: beqz $a1, 0x6eba6c
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006eba5c: sd $s1, 0x10($sp)
    v0 = *(int32_t*)(a1);                                       // 0x006eba60: lw $v0, 0($a1)
    if (v0 != 0) { v0 = *(int32_t*)((s0) + 0xdc); goto label_0x6eba74; }  // 0x006eba64: bnezl $v0, 0x6eba74
    /* (delay slot executed only when the branch above is taken) */  // 0x006eba68: lw $v0, 0xdc($s0)
label_0x6eba6c:
    goto label_0x6ebae4;                                        // 0x006eba6c: b 0x6ebae4
    v0 = 0;                                                     // 0x006eba70: move $v0, $zero
label_0x6eba74:
    a2 = *(int32_t*)((v0) + 0x98);                              // 0x006eba74: lw $a2, 0x98($v0)
    if (a2 == 0) goto label_0x6eba94;                           // 0x006eba78: beqz $a2, 0x6eba94
    a0 = s0;                                                    // 0x006eba7c: move $a0, $s0
    a3 = *(int32_t*)((v0) + 0x9c);                              // 0x006eba80: lw $a3, 0x9c($v0)
    func_006ccb68();  // 6ccb68                                 // 0x006eba84: jal 0x6ccb68
    t0 = s0 + 0xe8;                                             // 0x006eba88: addiu $t0, $s0, 0xe8
    goto label_0x6ebaac;                                        // 0x006eba8c: b 0x6ebaac
    s1 = v0;                                                    // 0x006eba90: move $s1, $v0
label_0x6eba94:
    t0 = *(int32_t*)((v0) + 0x94);                              // 0x006eba94: lw $t0, 0x94($v0)
    a2 = *(int32_t*)((v0) + 0x18);                              // 0x006eba98: lw $a2, 0x18($v0)
    t1 = s0 + 0xe8;                                             // 0x006eba9c: addiu $t1, $s0, 0xe8
    func_006ccbb0();  // 6ccbb0                                 // 0x006ebaa0: jal 0x6ccbb0
    a3 = *(int32_t*)((v0) + 0x90);                              // 0x006ebaa4: lw $a3, 0x90($v0)
    s1 = v0;                                                    // 0x006ebaa8: move $s1, $v0
label_0x6ebaac:
    v1 = *(int64_t*)((s0) + 0xe8);                              // 0x006ebaac: ld $v1, 0xe8($s0)
    v0 = 0x32;                                                  // 0x006ebab0: addiu $v0, $zero, 0x32
    if (v1 != v0) goto label_0x6ebad0;                          // 0x006ebab4: bne $v1, $v0, 0x6ebad0
    a0 = 0x14;                                                  // 0x006ebab8: addiu $a0, $zero, 0x14
    a1 = 0xd0;                                                  // 0x006ebabc: addiu $a1, $zero, 0xd0
    a2 = 0xc2;                                                  // 0x006ebac0: addiu $a2, $zero, 0xc2
    a3 = 0;                                                     // 0x006ebac4: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006ebac8: jal 0x6d3230
    t0 = 0;                                                     // 0x006ebacc: move $t0, $zero
label_0x6ebad0:
    if (s1 == 0) goto label_0x6ebae4;                           // 0x006ebad0: beqz $s1, 0x6ebae4
    v0 = s1;                                                    // 0x006ebad4: move $v0, $s1
    func_006d33e8();  // 6d33e8                                 // 0x006ebad8: jal 0x6d33e8
    /* nop */                                                   // 0x006ebadc: nop 
    v0 = s1;                                                    // 0x006ebae0: move $v0, $s1
label_0x6ebae4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ebae4: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ebae8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ebaec: ld $s0, 0($sp)
    return;                                                     // 0x006ebaf0: jr $ra
    sp = sp + 0x30;                                             // 0x006ebaf4: addiu $sp, $sp, 0x30
}