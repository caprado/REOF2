void func_0016b600() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0016b600: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x0016b604: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x0016b608: move $s0, $a0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x0016b60c: sd $ra, 8($sp)
    v0 = *(int32_t*)((s0) + 0x1aec);                            // 0x0016b610: lw $v0, 0x1aec($s0)
    func_0016b650();  // 16b650                                 // 0x0016b614: jal 0x16b650
    a0 = *(int32_t*)(v0);                                       // 0x0016b618: lw $a0, 0($v0)
    a1 = 0xff00 << 16;                                          // 0x0016b61c: lui $a1, 0xff00
    if (v0 == 0) goto label_0x16b640;                           // 0x0016b620: beqz $v0, 0x16b640
    a0 = s0;                                                    // 0x0016b624: move $a0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x0016b628: ld $s0, 0($sp)
    a1 = 0xff000d0a;  // a1 | 0xd0a                             // 0x0016b62c: ori $a1, $a1, 0xd0a
    ra = *(int64_t*)((sp) + 8);                                 // 0x0016b630: ld $ra, 8($sp)
    return func_001698d0();  // Tail call                       // 0x0016b634: j 0x1698d0
    sp = sp + 0x10;                                             // 0x0016b638: addiu $sp, $sp, 0x10
    /* nop */                                                   // 0x0016b63c: nop 
label_0x16b640:
    s0 = *(int64_t*)(sp);                                       // 0x0016b640: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x0016b644: ld $ra, 8($sp)
    return;                                                     // 0x0016b648: jr $ra
    sp = sp + 0x10;                                             // 0x0016b64c: addiu $sp, $sp, 0x10
}