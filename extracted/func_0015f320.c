void func_0015f320() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0015f320: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0015f324: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x0015f328: move $s1, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x0015f32c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x0015f330: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0015f334: sd $ra, 0x10($sp)
    func_0010ae00();  // 10ae00                                 // 0x0015f338: jal 0x10ae00
    a0 = s1;                                                    // 0x0015f33c: move $a0, $s1
    a0 = 0x22 << 16;                                            // 0x0015f340: lui $a0, 0x22
    v1 = *(int32_t*)((s0) + 0x114);                             // 0x0015f344: lw $v1, 0x114($s0)
    a0 = 0x00227ae0;  // a0 + 0x7ae0                            // 0x0015f348: addiu $a0, $a0, 0x7ae0
    v1 = (v1 < v0) ? 1 : 0;                                     // 0x0015f34c: slt $v1, $v1, $v0
    if (v1 == 0) goto label_0x15f380;                           // 0x0015f350: beqz $v1, 0x15f380
    a1 = s1;                                                    // 0x0015f354: move $a1, $s1
    func_00163410();  // 163410                                 // 0x0015f358: jal 0x163410
    /* nop */                                                   // 0x0015f35c: nop 
    a2 = *(int32_t*)((s0) + 0x114);                             // 0x0015f360: lw $a2, 0x114($s0)
    a1 = s1;                                                    // 0x0015f364: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0015f368: ld $s1, 8($sp)
    a0 = *(int32_t*)((s0) + 0x110);                             // 0x0015f36c: lw $a0, 0x110($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0015f370: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0015f374: ld $s0, 0($sp)
    return func_0010b2a0();  // Tail call                       // 0x0015f378: j 0x10b2a0
    sp = sp + 0x20;                                             // 0x0015f37c: addiu $sp, $sp, 0x20
label_0x15f380:
    a0 = *(int32_t*)((s0) + 0x110);                             // 0x0015f380: lw $a0, 0x110($s0)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0015f384: ld $s1, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0015f388: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0015f38c: ld $ra, 0x10($sp)
    return func_0010ac68();  // Tail call                       // 0x0015f390: j 0x10ac68
    sp = sp + 0x20;                                             // 0x0015f394: addiu $sp, $sp, 0x20
}