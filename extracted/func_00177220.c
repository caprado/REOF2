void func_00177220() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00177220: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00177224: sd $ra, 0x18($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x00177228: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x0017722c: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00177230: sd $s1, 8($sp)
    s1 = 0;                                                     // 0x00177234: move $s1, $zero
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00177238: sd $s2, 0x10($sp)
    s2 = a1 << 2;                                               // 0x0017723c: sll $s2, $a1, 2
    a0 = 0;                                                     // 0x00177240: move $a0, $zero
    v0 = (s1 < 0xf) ? 1 : 0;                                    // 0x00177244: slti $v0, $s1, 0xf
label_0x177248:
    if (v0 == 0) goto label_0x177284;                           // 0x00177248: beqz $v0, 0x177284
    s1 = s1 + 1;                                                // 0x0017724c: addiu $s1, $s1, 1
    v0 = *(int32_t*)(s0);                                       // 0x00177250: lw $v0, 0($s0)
    s0 = s0 + 4;                                                // 0x00177254: addiu $s0, $s0, 4
    if (v0 == 0) goto label_0x177284;                           // 0x00177258: beqz $v0, 0x177284
    v1 = s2 + v0;                                               // 0x0017725c: addu $v1, $s2, $v0
    v0 = *(int32_t*)(v1);                                       // 0x00177260: lw $v0, 0($v1)
    a0 = 0;                                                     // 0x00177264: move $a0, $zero
    a1 = 0;                                                     // 0x00177268: move $a1, $zero
    a2 = 0;                                                     // 0x0017726c: move $a2, $zero
    /* call function at address in v0 */                        // 0x00177270: jalr $v0
    a3 = 0;                                                     // 0x00177274: move $a3, $zero
    a0 = v0;                                                    // 0x00177278: move $a0, $v0
    if (a0 == 0) goto label_0x177248;                           // 0x0017727c: beqz $a0, 0x177248
    v0 = (s1 < 0xf) ? 1 : 0;                                    // 0x00177280: slti $v0, $s1, 0xf
label_0x177284:
    s0 = *(int64_t*)(sp);                                       // 0x00177284: ld $s0, 0($sp)
    v0 = a0;                                                    // 0x00177288: move $v0, $a0
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017728c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00177290: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00177294: ld $ra, 0x18($sp)
    return;                                                     // 0x00177298: jr $ra
    sp = sp + 0x20;                                             // 0x0017729c: addiu $sp, $sp, 0x20
}