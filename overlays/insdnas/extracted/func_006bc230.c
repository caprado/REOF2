void func_006bc230() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006bc230: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x006bc234: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006bc238: move $s0, $a0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x006bc23c: sd $ra, 8($sp)
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006bc240: lw $v0, 4($s0)
    if (v0 == 0) goto label_0x6bc270;                           // 0x006bc244: beqz $v0, 0x6bc270
    a0 = v0;                                                    // 0x006bc248: move $a0, $v0
    a2 = *(int32_t*)((s0) + 0xc);                               // 0x006bc24c: lw $a2, 0xc($s0)
    func_006c8d20();  // 6c8d20                                 // 0x006bc250: jal 0x6c8d20
    a1 = 0;                                                     // 0x006bc254: move $a1, $zero
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006bc258: lw $a0, 4($s0)
    ra = *(int64_t*)((sp) + 8);                                 // 0x006bc25c: ld $ra, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006bc260: ld $s0, 0($sp)
    return func_006c8e58();  // Tail call                       // 0x006bc264: j 0x6c8e58
    sp = sp + 0x10;                                             // 0x006bc268: addiu $sp, $sp, 0x10
    /* nop */                                                   // 0x006bc26c: nop 
label_0x6bc270:
    s0 = *(int64_t*)(sp);                                       // 0x006bc270: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x006bc274: ld $ra, 8($sp)
    return;                                                     // 0x006bc278: jr $ra
    sp = sp + 0x10;                                             // 0x006bc27c: addiu $sp, $sp, 0x10
}