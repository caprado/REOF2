void func_006f78c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006f78c0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006f78c4: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x006f78c8: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006f78cc: sd $s1, 0x20($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006f78d0: sd $ra, 0x30($sp)
    s1 = a1;                                                    // 0x006f78d4: move $s1, $a1
    func_006df748();  // 6df748                                 // 0x006f78d8: jal 0x6df748
    *(uint32_t*)(sp) = s0;                                      // 0x006f78dc: sw $s0, 0($sp)
    a3 = v0;                                                    // 0x006f78e0: move $a3, $v0
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006f78e4: lw $v0, 0x1c($s0)
    *(uint32_t*)((sp) + 4) = a3;                                // 0x006f78e8: sw $a3, 4($sp)
    if (v0 == 0) goto label_0x6f797c;                           // 0x006f78ec: beqz $v0, 0x6f797c
    *(uint32_t*)((sp) + 8) = v0;                                // 0x006f78f0: sw $v0, 8($sp)
    if (s1 != 0) goto label_0x6f7914;                           // 0x006f78f4: bnez $s1, 0x6f7914
    a1 = 0x11;                                                  // 0x006f78f8: addiu $a1, $zero, 0x11
    a0 = 0x71 << 16;                                            // 0x006f78fc: lui $a0, 0x71
    a0 = 0x0070e570;  // a0 + -0x1a90                           // 0x006f7900: addiu $a0, $a0, -0x1a90
    func_006df910();  // 6df910                                 // 0x006f7904: jal 0x6df910
    a2 = 2;                                                     // 0x006f7908: addiu $a2, $zero, 2
    goto label_0x6f7920;                                        // 0x006f790c: b 0x6f7920
    s0 = 0x71 << 16;                                            // 0x006f7910: lui $s0, 0x71
label_0x6f7914:
    func_006de878();  // 6de878                                 // 0x006f7914: jal 0x6de878
    a0 = a3;                                                    // 0x006f7918: move $a0, $a3
    s0 = 0x71 << 16;                                            // 0x006f791c: lui $s0, 0x71
label_0x6f7920:
    a0 = 9;                                                     // 0x006f7920: addiu $a0, $zero, 9
    s0 = 0x0070e558;  // s0 + -0x1aa8                           // 0x006f7924: addiu $s0, $s0, -0x1aa8
    a1 = 0xc;                                                   // 0x006f7928: addiu $a1, $zero, 0xc
    a2 = s0;                                                    // 0x006f792c: move $a2, $s0
    func_006dec68();  // 6dec68                                 // 0x006f7930: jal 0x6dec68
    a3 = 0x235;                                                 // 0x006f7934: addiu $a3, $zero, 0x235
    v1 = *(int32_t*)((sp) + 8);                                 // 0x006f7938: lw $v1, 8($sp)
    a1 = 0x6f << 16;                                            // 0x006f793c: lui $a1, 0x6f
    a1 = 0x006f7808;  // a1 + 0x7808                            // 0x006f7940: addiu $a1, $a1, 0x7808
    a2 = sp;                                                    // 0x006f7944: move $a2, $sp
    s1 = *(int64_t*)((v1) + 0x28);                              // 0x006f7948: ld $s1, 0x28($v1)
    *(uint64_t*)((v1) + 0x28) = 0;                              // 0x006f794c: sd $zero, 0x28($v1)
    func_006d6288();  // 6d6288                                 // 0x006f7950: jal 0x6d6288
    a0 = *(int32_t*)((sp) + 8);                                 // 0x006f7954: lw $a0, 8($sp)
    v0 = *(int32_t*)((sp) + 8);                                 // 0x006f7958: lw $v0, 8($sp)
    a2 = s0;                                                    // 0x006f795c: move $a2, $s0
    a0 = 0xa;                                                   // 0x006f7960: addiu $a0, $zero, 0xa
    a1 = 0xc;                                                   // 0x006f7964: addiu $a1, $zero, 0xc
    *(uint64_t*)((v0) + 0x28) = s1;                             // 0x006f7968: sd $s1, 0x28($v0)
    func_006dec68();  // 6dec68                                 // 0x006f796c: jal 0x6dec68
    a3 = 0x23a;                                                 // 0x006f7970: addiu $a3, $zero, 0x23a
    func_006df7a8();  // 6df7a8                                 // 0x006f7974: jal 0x6df7a8
    a0 = *(int32_t*)((sp) + 4);                                 // 0x006f7978: lw $a0, 4($sp)
label_0x6f797c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006f797c: ld $ra, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006f7980: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006f7984: ld $s0, 0x10($sp)
    return;                                                     // 0x006f7988: jr $ra
    sp = sp + 0x40;                                             // 0x006f798c: addiu $sp, $sp, 0x40
}