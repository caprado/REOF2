void func_006b8160() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b8160: addiu $sp, $sp, -0x20
    v0 = 0x804;                                                 // 0x006b8164: addiu $v0, $zero, 0x804
    *(uint64_t*)(sp) = s0;                                      // 0x006b8168: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b816c: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b8170: sd $s1, 8($sp)
    s1 = a2;                                                    // 0x006b8174: move $s1, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b8178: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x006b817c: move $s2, $a1
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x006b8180: sd $ra, 0x18($sp)
    a2 = *(int32_t*)((s0) + 4);                                 // 0x006b8184: lw $a2, 4($s0)
    v1 = *(int32_t*)(a2);                                       // 0x006b8188: lw $v1, 0($a2)
    if (v1 != 0) goto label_0x6b81cc;                           // 0x006b818c: bnez $v1, 0x6b81cc
    a0 = s1;                                                    // 0x006b8190: move $a0, $s1
    func_006c8dc8();  // 6c8dc8                                 // 0x006b8194: jal 0x6c8dc8
    /* nop */                                                   // 0x006b8198: nop 
    v1 = *(int32_t*)((s0) + 4);                                 // 0x006b819c: lw $v1, 4($s0)
    a0 = v0;                                                    // 0x006b81a0: move $a0, $v0
    v0 = 0x803;                                                 // 0x006b81a4: addiu $v0, $zero, 0x803
    a2 = s1;                                                    // 0x006b81a8: move $a2, $s1
    a1 = s2;                                                    // 0x006b81ac: move $a1, $s2
    if (a0 == 0) goto label_0x6b81cc;                           // 0x006b81b0: beqz $a0, 0x6b81cc
    *(uint32_t*)(v1) = a0;                                      // 0x006b81b4: sw $a0, 0($v1)
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006b81b8: lw $v0, 4($s0)
    *(uint32_t*)((v0) + 4) = s1;                                // 0x006b81bc: sw $s1, 4($v0)
    func_006c8d48();  // 6c8d48                                 // 0x006b81c0: jal 0x6c8d48
    a0 = *(int32_t*)(v0);                                       // 0x006b81c4: lw $a0, 0($v0)
    v0 = 0;                                                     // 0x006b81c8: move $v0, $zero
label_0x6b81cc:
    s0 = *(int64_t*)(sp);                                       // 0x006b81cc: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b81d0: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b81d4: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x006b81d8: ld $ra, 0x18($sp)
    return;                                                     // 0x006b81dc: jr $ra
    sp = sp + 0x20;                                             // 0x006b81e0: addiu $sp, $sp, 0x20
}