void func_006ff1c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006ff1c0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006ff1c4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006ff1c8: move $s0, $a0
    if (s0 == 0) goto label_0x6ff240;                           // 0x006ff1cc: beqz $s0, 0x6ff240
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ff1d0: sd $ra, 0x10($sp)
    func_006bf760();  // 6bf760                                 // 0x006ff1d4: jal 0x6bf760
    a0 = *(int32_t*)(s0);                                       // 0x006ff1d8: lw $a0, 0($s0)
    func_006bf760();  // 6bf760                                 // 0x006ff1dc: jal 0x6bf760
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006ff1e0: lw $a0, 4($s0)
    func_006fe870();  // 6fe870                                 // 0x006ff1e4: jal 0x6fe870
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006ff1e8: lw $a0, 8($s0)
    func_006c00a8();  // 6c00a8                                 // 0x006ff1ec: jal 0x6c00a8
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006ff1f0: lw $a0, 0xc($s0)
    func_00701460();  // 701460                                 // 0x006ff1f4: jal 0x701460
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x006ff1f8: lw $a0, 0x10($s0)
    func_006c00a8();  // 6c00a8                                 // 0x006ff1fc: jal 0x6c00a8
    a0 = *(int32_t*)((s0) + 0x14);                              // 0x006ff200: lw $a0, 0x14($s0)
    func_00700a60();  // 700a60                                 // 0x006ff204: jal 0x700a60
    a0 = *(int32_t*)((s0) + 0x18);                              // 0x006ff208: lw $a0, 0x18($s0)
    func_006bf760();  // 6bf760                                 // 0x006ff20c: jal 0x6bf760
    a0 = *(int32_t*)((s0) + 0x1c);                              // 0x006ff210: lw $a0, 0x1c($s0)
    func_006bf760();  // 6bf760                                 // 0x006ff214: jal 0x6bf760
    a0 = *(int32_t*)((s0) + 0x20);                              // 0x006ff218: lw $a0, 0x20($s0)
    a0 = *(int32_t*)((s0) + 0x24);                              // 0x006ff21c: lw $a0, 0x24($s0)
    a1 = 0x70 << 16;                                            // 0x006ff220: lui $a1, 0x70
    func_006f9360();  // 6f9360                                 // 0x006ff224: jal 0x6f9360
    a1 = 0x007006e0;  // a1 + 0x6e0                             // 0x006ff228: addiu $a1, $a1, 0x6e0
    a0 = s0;                                                    // 0x006ff22c: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ff230: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ff234: ld $s0, 0($sp)
    return func_006e0178();  // Tail call                       // 0x006ff238: j 0x6e0178
    sp = sp + 0x20;                                             // 0x006ff23c: addiu $sp, $sp, 0x20
label_0x6ff240:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ff240: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ff244: ld $s0, 0($sp)
    return;                                                     // 0x006ff248: jr $ra
    sp = sp + 0x20;                                             // 0x006ff24c: addiu $sp, $sp, 0x20
}