void func_006c91b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006c91b8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006c91bc: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006c91c0: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006c91c4: move $s0, $a0
    if (s0 == 0) goto label_0x6c9208;                           // 0x006c91c8: beqz $s0, 0x6c9208
    v0 = 0;                                                     // 0x006c91cc: move $v0, $zero
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x006c91d0: lw $v0, 0x10($s0)
    if (v0 == 0) goto label_0x6c9208;                           // 0x006c91d4: beqz $v0, 0x6c9208
    v0 = 1;                                                     // 0x006c91d8: addiu $v0, $zero, 1
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006c91dc: lw $v0, 0xc($s0)
    if (v0 == 0) { *(uint32_t*)((s0) + 0xc) = 0; goto label_0x6c9204; }  // 0x006c91e0: beqzl $v0, 0x6c9204
    /* (delay slot executed only when the branch above is taken) */  // 0x006c91e4: sw $zero, 0xc($s0)
    a0 = *(int32_t*)((s0) + 0x20);                              // 0x006c91e8: lw $a0, 0x20($s0)
    if (a0 == 0) { *(uint32_t*)((s0) + 0xc) = 0; goto label_0x6c9204; }  // 0x006c91ec: beqzl $a0, 0x6c9204
    /* (delay slot executed only when the branch above is taken) */  // 0x006c91f0: sw $zero, 0xc($s0)
    func_00104fb8();  // 104fb8                                 // 0x006c91f4: jal 0x104fb8
    /* nop */                                                   // 0x006c91f8: nop 
    *(uint32_t*)((s0) + 0x20) = 0;                              // 0x006c91fc: sw $zero, 0x20($s0)
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x006c9200: sw $zero, 0xc($s0)
label_0x6c9204:
    v0 = 1;                                                     // 0x006c9204: addiu $v0, $zero, 1
label_0x6c9208:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006c9208: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c920c: ld $s0, 0($sp)
    return;                                                     // 0x006c9210: jr $ra
    sp = sp + 0x20;                                             // 0x006c9214: addiu $sp, $sp, 0x20
}