void func_006bc280() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006bc280: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006bc284: sd $s0, 0x30($sp)
    s0 = a0;                                                    // 0x006bc288: move $s0, $a0
    *(uint64_t*)((sp) + 0x38) = s1;                             // 0x006bc28c: sd $s1, 0x38($sp)
    s1 = a2;                                                    // 0x006bc290: move $s1, $a2
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006bc294: sd $s2, 0x40($sp)
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x006bc298: sd $ra, 0x48($sp)
    *(uint32_t*)((sp) + 0x20) = 0;                              // 0x006bc29c: sw $zero, 0x20($sp)
    a0 = sp;                                                    // 0x006bc2a0: move $a0, $sp
    func_006bb698();  // 6bb698                                 // 0x006bc2a4: jal 0x6bb698
    a1 = a3;                                                    // 0x006bc2a8: move $a1, $a3
    a1 = s0;                                                    // 0x006bc2ac: move $a1, $s0
    s2 = v0;                                                    // 0x006bc2b0: move $s2, $v0
    a2 = s1;                                                    // 0x006bc2b4: move $a2, $s1
    a0 = sp;                                                    // 0x006bc2b8: move $a0, $sp
    if (s2 != 0) goto label_0x6bc2f0;                           // 0x006bc2bc: bnez $s2, 0x6bc2f0
    a3 = sp + 0x20;                                             // 0x006bc2c0: addiu $a3, $sp, 0x20
    func_006bb908();  // 6bb908                                 // 0x006bc2c4: jal 0x6bb908
    /* nop */                                                   // 0x006bc2c8: nop 
    s2 = v0;                                                    // 0x006bc2cc: move $s2, $v0
    v0 = *(int32_t*)((sp) + 0x20);                              // 0x006bc2d0: lw $v0, 0x20($sp)
    if (v0 == 0) goto label_0x6bc2e8;                           // 0x006bc2d4: beqz $v0, 0x6bc2e8
    a0 = v0;                                                    // 0x006bc2d8: move $a0, $v0
    func_006c8e58();  // 6c8e58                                 // 0x006bc2dc: jal 0x6c8e58
    /* nop */                                                   // 0x006bc2e0: nop 
    /* nop */                                                   // 0x006bc2e4: nop 
label_0x6bc2e8:
    func_006bb6e8();  // 6bb6e8                                 // 0x006bc2e8: jal 0x6bb6e8
    a0 = sp;                                                    // 0x006bc2ec: move $a0, $sp
label_0x6bc2f0:
    v0 = s2;                                                    // 0x006bc2f0: move $v0, $s2
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006bc2f4: ld $s0, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x38);                              // 0x006bc2f8: ld $s1, 0x38($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006bc2fc: ld $s2, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x006bc300: ld $ra, 0x48($sp)
    return;                                                     // 0x006bc304: jr $ra
    sp = sp + 0x50;                                             // 0x006bc308: addiu $sp, $sp, 0x50
}