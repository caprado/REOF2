void func_0016fde0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0016fde0: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x0016fde4: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x0016fde8: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0016fdec: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x0016fdf0: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0016fdf4: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0016fdf8: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0016fdfc: sd $ra, 0x20($sp)
    func_0016feb0();  // 16feb0                                 // 0x0016fe00: jal 0x16feb0
    s3 = *(int32_t*)((s1) + 0x1b30);                            // 0x0016fe04: lw $s3, 0x1b30($s1)
    s2 = v0;                                                    // 0x0016fe08: move $s2, $v0
    v0 = 1;                                                     // 0x0016fe0c: addiu $v0, $zero, 1
    v1 = *(int32_t*)(s2);                                       // 0x0016fe10: lw $v1, 0($s2)
    a1 = s0;                                                    // 0x0016fe14: move $a1, $s0
    if (v1 == v0) goto label_0x16fe48;                          // 0x0016fe18: beq $v1, $v0, 0x16fe48
    a0 = s1;                                                    // 0x0016fe1c: move $a0, $s1
    a1 = 0xff00 << 16;                                          // 0x0016fe20: lui $a1, 0xff00
    s0 = *(int64_t*)(sp);                                       // 0x0016fe24: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0016fe28: ld $s1, 8($sp)
    a1 = 0xff000f0e;  // a1 | 0xf0e                             // 0x0016fe2c: ori $a1, $a1, 0xf0e
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0016fe30: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0016fe34: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0016fe38: ld $ra, 0x20($sp)
    return func_001698d0();  // Tail call                       // 0x0016fe3c: j 0x1698d0
    sp = sp + 0x30;                                             // 0x0016fe40: addiu $sp, $sp, 0x30
    /* nop */                                                   // 0x0016fe44: nop 
label_0x16fe48:
    func_00170190();  // 170190                                 // 0x0016fe48: jal 0x170190
    /* nop */                                                   // 0x0016fe4c: nop 
    a1 = 0xff00 << 16;                                          // 0x0016fe50: lui $a1, 0xff00
    v1 = *(int32_t*)((s3) + 0x70);                              // 0x0016fe54: lw $v1, 0x70($s3)
    a0 = s1;                                                    // 0x0016fe58: move $a0, $s1
    if (v1 == v0) goto label_0x16fe80;                          // 0x0016fe5c: beq $v1, $v0, 0x16fe80
    a1 = 0xff000f0f;  // a1 | 0xf0f                             // 0x0016fe60: ori $a1, $a1, 0xf0f
    s0 = *(int64_t*)(sp);                                       // 0x0016fe64: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0016fe68: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0016fe6c: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0016fe70: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0016fe74: ld $ra, 0x20($sp)
    return func_001698d0();  // Tail call                       // 0x0016fe78: j 0x1698d0
    sp = sp + 0x30;                                             // 0x0016fe7c: addiu $sp, $sp, 0x30
label_0x16fe80:
    *(uint32_t*)(s2) = 0;                                       // 0x0016fe80: sw $zero, 0($s2)
    func_001703d0();  // 1703d0                                 // 0x0016fe84: jal 0x1703d0
    a0 = v1;                                                    // 0x0016fe88: move $a0, $v1
    v0 = 0;                                                     // 0x0016fe8c: move $v0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x0016fe90: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0016fe94: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0016fe98: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0016fe9c: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0016fea0: ld $ra, 0x20($sp)
    return;                                                     // 0x0016fea4: jr $ra
    sp = sp + 0x30;                                             // 0x0016fea8: addiu $sp, $sp, 0x30
}