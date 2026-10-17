void func_0017b1f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0017b1f0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0017b1f4: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x0017b1f8: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0017b1fc: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x0017b200: move $s2, $a1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0017b204: sd $s3, 0x18($sp)
    s3 = a2;                                                    // 0x0017b208: move $s3, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x0017b20c: sd $s0, 0($sp)
    a0 = s2;                                                    // 0x0017b210: move $a0, $s2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0017b214: sd $ra, 0x20($sp)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x0017b218: lw $v0, 4($s1)
    if (v0 != 0) goto label_0x17b234;                           // 0x0017b21c: bnez $v0, 0x17b234
    s0 = *(int32_t*)(s2);                                       // 0x0017b220: lw $s0, 0($s2)
    a1 = 0x23 << 16;                                            // 0x0017b224: lui $a1, 0x23
    func_0017cad8();  // 17cad8                                 // 0x0017b228: jal 0x17cad8
    a1 = 0x002296b0;  // a1 + -0x6950                           // 0x0017b22c: addiu $a1, $a1, -0x6950
    *(uint32_t*)((s1) + 4) = v0;                                // 0x0017b230: sw $v0, 4($s1)
label_0x17b234:
    v0 = 2;                                                     // 0x0017b234: addiu $v0, $zero, 2
    if (s0 == v0) goto label_0x17b280;                          // 0x0017b238: beq $s0, $v0, 0x17b280
    v0 = ((unsigned)s0 < (unsigned)3) ? 1 : 0;                  // 0x0017b23c: sltiu $v0, $s0, 3
    if (v0 == 0) goto label_0x17b2a8;                           // 0x0017b240: beqz $v0, 0x17b2a8
    a0 = s1;                                                    // 0x0017b244: move $a0, $s1
    v0 = 1;                                                     // 0x0017b248: addiu $v0, $zero, 1
    if (s0 != v0) { s1 = *(int64_t*)((sp) + 8); goto label_0x17b2ac; }  // 0x0017b24c: bnel $s0, $v0, 0x17b2ac
    /* (delay slot executed only when the branch above is taken) */  // 0x0017b250: ld $s1, 8($sp)
    a0 = s1;                                                    // 0x0017b254: move $a0, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017b258: ld $s1, 8($sp)
    a1 = s2;                                                    // 0x0017b25c: move $a1, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017b260: ld $s2, 0x10($sp)
    a2 = s3;                                                    // 0x0017b264: move $a2, $s3
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0017b268: ld $s3, 0x18($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017b26c: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0017b270: ld $ra, 0x20($sp)
    return func_0017b2d0();  // Tail call                       // 0x0017b274: j 0x17b2d0
    sp = sp + 0x30;                                             // 0x0017b278: addiu $sp, $sp, 0x30
    /* nop */                                                   // 0x0017b27c: nop 
label_0x17b280:
    a0 = s1;                                                    // 0x0017b280: move $a0, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017b284: ld $s1, 8($sp)
    a1 = s2;                                                    // 0x0017b288: move $a1, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017b28c: ld $s2, 0x10($sp)
    a2 = s3;                                                    // 0x0017b290: move $a2, $s3
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0017b294: ld $s3, 0x18($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017b298: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0017b29c: ld $ra, 0x20($sp)
    return func_0017b4c0();  // Tail call                       // 0x0017b2a0: j 0x17b4c0
    sp = sp + 0x30;                                             // 0x0017b2a4: addiu $sp, $sp, 0x30
label_0x17b2a8:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017b2a8: ld $s1, 8($sp)
label_0x17b2ac:
    a1 = s2;                                                    // 0x0017b2ac: move $a1, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017b2b0: ld $s2, 0x10($sp)
    a2 = 0x23 << 16;                                            // 0x0017b2b4: lui $a2, 0x23
    s0 = *(int64_t*)(sp);                                       // 0x0017b2b8: ld $s0, 0($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0017b2bc: ld $s3, 0x18($sp)
    a2 = 0x00229750;  // a2 + -0x68b0                           // 0x0017b2c0: addiu $a2, $a2, -0x68b0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0017b2c4: ld $ra, 0x20($sp)
    return func_0017ce88();  // Tail call                       // 0x0017b2c8: j 0x17ce88
    sp = sp + 0x30;                                             // 0x0017b2cc: addiu $sp, $sp, 0x30
}