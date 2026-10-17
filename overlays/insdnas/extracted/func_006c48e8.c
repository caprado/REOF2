void func_006c48e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006c48e8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006c48ec: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x006c48f0: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006c48f4: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x006c48f8: move $s1, $a0
    a0 = s0;                                                    // 0x006c48fc: move $a0, $s0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006c4900: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x006c4904: sd $ra, 0x18($sp)
    func_006c8dc8();  // 6c8dc8                                 // 0x006c4908: jal 0x6c8dc8
    s2 = a2;                                                    // 0x006c490c: move $s2, $a2
    a0 = s1;                                                    // 0x006c4910: move $a0, $s1
    v1 = v0;                                                    // 0x006c4914: move $v1, $v0
    v0 = 0x258;                                                 // 0x006c4918: addiu $v0, $zero, 0x258
    a1 = s0;                                                    // 0x006c491c: move $a1, $s0
    a2 = v1;                                                    // 0x006c4920: move $a2, $v1
    if (v1 == 0) goto label_0x6c494c;                           // 0x006c4924: beqz $v1, 0x6c494c
    *(uint32_t*)(s2) = v1;                                      // 0x006c4928: sw $v1, 0($s2)
    func_006c4a08();  // 6c4a08                                 // 0x006c492c: jal 0x6c4a08
    /* nop */                                                   // 0x006c4930: nop 
    s0 = v0;                                                    // 0x006c4934: move $s0, $v0
    if (s0 == 0) { v0 = s0; goto label_0x6c494c; }              // 0x006c4938: beqzl $s0, 0x6c494c
    /* (delay slot executed only when the branch above is taken) */  // 0x006c493c: move $v0, $s0
    func_006c8e58();  // 6c8e58                                 // 0x006c4940: jal 0x6c8e58
    a0 = *(int32_t*)(s2);                                       // 0x006c4944: lw $a0, 0($s2)
    v0 = s0;                                                    // 0x006c4948: move $v0, $s0
label_0x6c494c:
    s0 = *(int64_t*)(sp);                                       // 0x006c494c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006c4950: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006c4954: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x006c4958: ld $ra, 0x18($sp)
    return;                                                     // 0x006c495c: jr $ra
    sp = sp + 0x20;                                             // 0x006c4960: addiu $sp, $sp, 0x20
}