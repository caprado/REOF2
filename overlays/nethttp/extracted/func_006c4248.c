void func_006c4248() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006c4248: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c424c: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006c4250: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006c4254: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006c4258: sd $ra, 0x20($sp)
    s0 = a1;                                                    // 0x006c425c: move $s0, $a1
    v1 = *(int32_t*)((s1) + 4);                                 // 0x006c4260: lw $v1, 4($s1)
    v0 = (v1 < s0) ? 1 : 0;                                     // 0x006c4264: slt $v0, $v1, $s0
    if (v0 == 0) goto label_0x6c42c4;                           // 0x006c4268: beqz $v0, 0x6c42c4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c426c: ld $ra, 0x20($sp)
    v0 = *(int32_t*)((s1) + 8);                                 // 0x006c4270: lw $v0, 8($s1)
    v0 = (v0 < s0) ? 1 : 0;                                     // 0x006c4274: slt $v0, $v0, $s0
    if (v0 == 0) { a1 = v1; goto label_0x6c4290; }              // 0x006c4278: beqzl $v0, 0x6c4290
    /* (delay slot executed only when the branch above is taken) */  // 0x006c427c: move $a1, $v1
    func_006c4478();  // 6c4478                                 // 0x006c4280: jal 0x6c4478
    /* nop */                                                   // 0x006c4284: nop 
    v1 = *(int32_t*)((s1) + 4);                                 // 0x006c4288: lw $v1, 4($s1)
    a1 = v1;                                                    // 0x006c428c: move $a1, $v1
label_0x6c4290:
    v0 = (a1 < s0) ? 1 : 0;                                     // 0x006c4290: slt $v0, $a1, $s0
    if (v0 == 0) goto label_0x6c42c4;                           // 0x006c4294: beqz $v0, 0x6c42c4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c4298: ld $ra, 0x20($sp)
    /* nop */                                                   // 0x006c429c: nop 
label_0x6c42a0:
    v0 = *(int32_t*)(s1);                                       // 0x006c42a0: lw $v0, 0($s1)
    v1 = a1 << 3;                                               // 0x006c42a4: sll $v1, $a1, 3
    a1 = a1 + 1;                                                // 0x006c42a8: addiu $a1, $a1, 1
    v1 = v1 + v0;                                               // 0x006c42ac: addu $v1, $v1, $v0
    a0 = (a1 < s0) ? 1 : 0;                                     // 0x006c42b0: slt $a0, $a1, $s0
    *(uint64_t*)(v1) = 0;                                       // 0x006c42b4: sd $zero, 0($v1)
    if (a0 != 0) goto label_0x6c42a0;                           // 0x006c42b8: bnez $a0, 0x6c42a0
    /* nop */                                                   // 0x006c42bc: nop 
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c42c0: ld $ra, 0x20($sp)
label_0x6c42c4:
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c42c4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c42c8: ld $s0, 0($sp)
    return;                                                     // 0x006c42cc: jr $ra
    sp = sp + 0x30;                                             // 0x006c42d0: addiu $sp, $sp, 0x30
}