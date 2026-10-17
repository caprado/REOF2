void func_006c4158() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006c4158: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006c415c: sd $s4, 0x40($sp)
    s4 = a0;                                                    // 0x006c4160: move $s4, $a0
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006c4164: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006c4168: sd $s5, 0x50($sp)
    a0 = -s4;                                                   // 0x006c416c: dnegu $a0, $s4
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c4170: sd $s3, 0x30($sp)
    a1 = s4;                                                    // 0x006c4174: move $a1, $s4
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c4178: sd $s2, 0x20($sp)
    s3 = 0;                                                     // 0x006c417c: move $s3, $zero
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c4180: sd $s1, 0x10($sp)
    s2 = s4;                                                    // 0x006c4184: move $s2, $s4
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006c4188: sd $ra, 0x70($sp)
    s5 = 1;                                                     // 0x006c418c: addiu $s5, $zero, 1
    *(uint64_t*)(sp) = s0;                                      // 0x006c4190: sd $s0, 0($sp)
    func_00110a68();  // 110a68                                 // 0x006c4194: jal 0x110a68
    s6 = -1;                                                    // 0x006c4198: addiu $s6, $zero, -1
    s1 = v0;                                                    // 0x006c419c: move $s1, $v0
    if (s1 == 0) goto label_0x6c41f0;                           // 0x006c41a0: beqz $s1, 0x6c41f0
    v0 = -1;                                                    // 0x006c41a4: addiu $v0, $zero, -1
label_0x6c41a8:
    a0 = s2;                                                    // 0x006c41a8: move $a0, $s2
    func_001104e8();  // 1104e8                                 // 0x006c41ac: jal 0x1104e8
    a1 = s1;                                                    // 0x006c41b0: move $a1, $s1
    s6 = -s6;                                                   // 0x006c41b4: negu $s6, $s6
    s0 = v0;                                                    // 0x006c41b8: move $s0, $v0
    a0 = s2;                                                    // 0x006c41bc: move $a0, $s2
    a1 = s1;                                                    // 0x006c41c0: move $a1, $s1
    func_00110a68();  // 110a68                                 // 0x006c41c4: jal 0x110a68
    s2 = s1;                                                    // 0x006c41c8: move $s2, $s1
    a1 = s5;                                                    // 0x006c41cc: move $a1, $s5
    a0 = s0;                                                    // 0x006c41d0: move $a0, $s0
    func_0010f748();  // 10f748                                 // 0x006c41d4: jal 0x10f748
    s1 = v0;                                                    // 0x006c41d8: move $s1, $v0
    v0 = v0 + s3;  // 64-bit                                    // 0x006c41dc: daddu $v0, $v0, $s3
    s3 = s5;                                                    // 0x006c41e0: move $s3, $s5
    if (s1 != 0) goto label_0x6c41a8;                           // 0x006c41e4: bnez $s1, 0x6c41a8
    s5 = v0;                                                    // 0x006c41e8: move $s5, $v0
    v0 = -1;                                                    // 0x006c41ec: addiu $v0, $zero, -1
label_0x6c41f0:
    a0 = s4 - s3;  // 64-bit                                    // 0x006c41f0: dsubu $a0, $s4, $s3
    v0 = (v0 < s6) ? 1 : 0;                                     // 0x006c41f4: slt $v0, $v0, $s6
    v1 = 1;                                                     // 0x006c41f8: addiu $v1, $zero, 1
    if (s2 != v1) goto label_0x6c4218;                          // 0x006c41fc: bne $s2, $v1, 0x6c4218
    if (v0 == 0) s3 = a0;                                       // 0x006c4200: movz $s3, $a0, $v0
    a0 = s3;                                                    // 0x006c4204: move $a0, $s3
    func_00110a68();  // 110a68                                 // 0x006c4208: jal 0x110a68
    a1 = s4;                                                    // 0x006c420c: move $a1, $s4
    goto label_0x6c4220;                                        // 0x006c4210: b 0x6c4220
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006c4214: ld $ra, 0x70($sp)
label_0x6c4218:
    v0 = 0;                                                     // 0x006c4218: move $v0, $zero
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006c421c: ld $ra, 0x70($sp)
label_0x6c4220:
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006c4220: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006c4224: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c4228: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c422c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c4230: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c4234: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c4238: ld $s0, 0($sp)
    return;                                                     // 0x006c423c: jr $ra
    sp = sp + 0x80;                                             // 0x006c4240: addiu $sp, $sp, 0x80
}