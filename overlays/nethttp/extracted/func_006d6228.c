void func_006d6228() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d6228: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006d622c: sd $s0, 0x10($sp)
    a2 = sp;                                                    // 0x006d6230: move $a2, $sp
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d6234: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006d6238: move $s0, $a0
    func_006d65c0();  // 6d65c0                                 // 0x006d623c: jal 0x6d65c0
    *(uint32_t*)((s0) + 0xa0) = 0;                              // 0x006d6240: sw $zero, 0xa0($s0)
    v0 = *(int32_t*)(v0);                                       // 0x006d6244: lw $v0, 0($v0)
    if (v0 != 0) { v1 = *(int64_t*)((s0) + 0x88); goto label_0x6d6264; }  // 0x006d6248: bnezl $v0, 0x6d6264
    /* (delay slot executed only when the branch above is taken) */  // 0x006d624c: ld $v1, 0x88($s0)
    v1 = *(int64_t*)((s0) + 0x90);                              // 0x006d6250: ld $v1, 0x90($s0)
    v0 = 0;                                                     // 0x006d6254: move $v0, $zero
    v1 = v1 + 1;                                                // 0x006d6258: daddiu $v1, $v1, 1
    goto label_0x6d6270;                                        // 0x006d625c: b 0x6d6270
    *(uint64_t*)((s0) + 0x90) = v1;                             // 0x006d6260: sd $v1, 0x90($s0)
label_0x6d6264:
    v0 = *(int32_t*)(v0);                                       // 0x006d6264: lw $v0, 0($v0)
    v1 = v1 + 1;                                                // 0x006d6268: daddiu $v1, $v1, 1
    *(uint64_t*)((s0) + 0x88) = v1;                             // 0x006d626c: sd $v1, 0x88($s0)
label_0x6d6270:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d6270: ld $ra, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006d6274: ld $s0, 0x10($sp)
    return;                                                     // 0x006d6278: jr $ra
    sp = sp + 0x30;                                             // 0x006d627c: addiu $sp, $sp, 0x30
}