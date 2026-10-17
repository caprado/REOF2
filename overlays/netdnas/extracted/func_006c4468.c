void func_006c4468() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006c4468: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c446c: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006c4470: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006c4474: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006c4478: sd $ra, 0x20($sp)
    s0 = a1;                                                    // 0x006c447c: move $s0, $a1
    v1 = *(int32_t*)((s1) + 4);                                 // 0x006c4480: lw $v1, 4($s1)
    v0 = (v1 < s0) ? 1 : 0;                                     // 0x006c4484: slt $v0, $v1, $s0
    if (v0 == 0) goto label_0x6c44e4;                           // 0x006c4488: beqz $v0, 0x6c44e4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c448c: ld $ra, 0x20($sp)
    v0 = *(int32_t*)((s1) + 8);                                 // 0x006c4490: lw $v0, 8($s1)
    v0 = (v0 < s0) ? 1 : 0;                                     // 0x006c4494: slt $v0, $v0, $s0
    if (v0 == 0) { a1 = v1; goto label_0x6c44b0; }              // 0x006c4498: beqzl $v0, 0x6c44b0
    /* (delay slot executed only when the branch above is taken) */  // 0x006c449c: move $a1, $v1
    func_006c4698();  // 6c4698                                 // 0x006c44a0: jal 0x6c4698
    /* nop */                                                   // 0x006c44a4: nop 
    v1 = *(int32_t*)((s1) + 4);                                 // 0x006c44a8: lw $v1, 4($s1)
    a1 = v1;                                                    // 0x006c44ac: move $a1, $v1
label_0x6c44b0:
    v0 = (a1 < s0) ? 1 : 0;                                     // 0x006c44b0: slt $v0, $a1, $s0
    if (v0 == 0) goto label_0x6c44e4;                           // 0x006c44b4: beqz $v0, 0x6c44e4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c44b8: ld $ra, 0x20($sp)
    /* nop */                                                   // 0x006c44bc: nop 
label_0x6c44c0:
    v0 = *(int32_t*)(s1);                                       // 0x006c44c0: lw $v0, 0($s1)
    v1 = a1 << 3;                                               // 0x006c44c4: sll $v1, $a1, 3
    a1 = a1 + 1;                                                // 0x006c44c8: addiu $a1, $a1, 1
    v1 = v1 + v0;                                               // 0x006c44cc: addu $v1, $v1, $v0
    a0 = (a1 < s0) ? 1 : 0;                                     // 0x006c44d0: slt $a0, $a1, $s0
    *(uint64_t*)(v1) = 0;                                       // 0x006c44d4: sd $zero, 0($v1)
    if (a0 != 0) goto label_0x6c44c0;                           // 0x006c44d8: bnez $a0, 0x6c44c0
    /* nop */                                                   // 0x006c44dc: nop 
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c44e0: ld $ra, 0x20($sp)
label_0x6c44e4:
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c44e4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c44e8: ld $s0, 0($sp)
    return;                                                     // 0x006c44ec: jr $ra
    sp = sp + 0x30;                                             // 0x006c44f0: addiu $sp, $sp, 0x30
}