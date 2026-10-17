void func_001605c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001605c8: addiu $sp, $sp, -0x20
    v0 = 0;                                                     // 0x001605cc: move $v0, $zero
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x001605d0: sd $ra, 0x10($sp)
    v1 = *(int32_t*)((a0) + 0x44);                              // 0x001605d4: lw $v1, 0x44($a0)
    if (v1 == 0) goto label_0x1605ec;                           // 0x001605d8: beqz $v1, 0x1605ec
    a0 = v1;                                                    // 0x001605dc: move $a0, $v1
    func_00164240();  // 164240                                 // 0x001605e0: jal 0x164240
    a1 = sp;                                                    // 0x001605e4: move $a1, $sp
    v0 = *(int32_t*)(sp);                                       // 0x001605e8: lw $v0, 0($sp)
label_0x1605ec:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001605ec: ld $ra, 0x10($sp)
    return;                                                     // 0x001605f0: jr $ra
    sp = sp + 0x20;                                             // 0x001605f4: addiu $sp, $sp, 0x20
}