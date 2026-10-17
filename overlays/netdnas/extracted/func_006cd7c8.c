void func_006cd7c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006cd7c8: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006cd7cc: sd $s1, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006cd7d0: sd $s0, 0x10($sp)
    s1 = a0;                                                    // 0x006cd7d4: move $s1, $a0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006cd7d8: sd $ra, 0x30($sp)
    s0 = a1;                                                    // 0x006cd7dc: move $s0, $a1
    *(uint32_t*)(sp) = 0;                                       // 0x006cd7e0: sw $zero, 0($sp)
    if (s0 == 0) goto label_0x6cd894;                           // 0x006cd7e4: beqz $s0, 0x6cd894
    v0 = 0x2721;                                                // 0x006cd7e8: addiu $v0, $zero, 0x2721
    v0 = *(int32_t*)((s1) + 0x1c);                              // 0x006cd7ec: lw $v0, 0x1c($s1)
    if (v0 == 0) goto label_0x6cd894;                           // 0x006cd7f0: beqz $v0, 0x6cd894
    v0 = 0x2722;                                                // 0x006cd7f4: addiu $v0, $zero, 0x2722
    func_006e0778();  // 6e0778                                 // 0x006cd7f8: jal 0x6e0778
    /* nop */                                                   // 0x006cd7fc: nop 
    t0 = v0;                                                    // 0x006cd800: move $t0, $v0
    a0 = s0;                                                    // 0x006cd804: move $a0, $s0
    a1 = 1;                                                     // 0x006cd808: addiu $a1, $zero, 1
    a2 = 2;                                                     // 0x006cd80c: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x006cd810: move $a3, $zero
    t1 = 0;                                                     // 0x006cd814: move $t1, $zero
    func_006df540();  // 6df540                                 // 0x006cd818: jal 0x6df540
    t2 = 0;                                                     // 0x006cd81c: move $t2, $zero
    if (v0 != 0) goto label_0x6cd898;                           // 0x006cd820: bnez $v0, 0x6cd898
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006cd824: ld $ra, 0x30($sp)
    a0 = s0;                                                    // 0x006cd828: move $a0, $s0
    a1 = 0x10;                                                  // 0x006cd82c: addiu $a1, $zero, 0x10
    a2 = 0x1001;                                                // 0x006cd830: addiu $a2, $zero, 0x1001
    a3 = sp;                                                    // 0x006cd834: move $a3, $sp
    t0 = sp | 4;                                                // 0x006cd838: ori $t0, $sp, 4
    func_006df780();  // 6df780                                 // 0x006cd83c: jal 0x6df780
    t1 = 0;                                                     // 0x006cd840: move $t1, $zero
    if (v0 != 0) goto label_0x6cd898;                           // 0x006cd844: bnez $v0, 0x6cd898
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006cd848: ld $ra, 0x30($sp)
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006cd84c: lw $v0, 4($sp)
    if (v0 != 0) { v1 = *(int32_t*)((v0) + 0x10); goto label_0x6cd860; }  // 0x006cd850: bnezl $v0, 0x6cd860
    /* (delay slot executed only when the branch above is taken) */  // 0x006cd854: lw $v1, 0x10($v0)
    goto label_0x6cd898;                                        // 0x006cd858: b 0x6cd898
    v0 = 0x2718;                                                // 0x006cd85c: addiu $v0, $zero, 0x2718
label_0x6cd860:
    v0 = 1;                                                     // 0x006cd860: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6cd894;                          // 0x006cd864: bne $v1, $v0, 0x6cd894
    v0 = 0x271b;                                                // 0x006cd868: addiu $v0, $zero, 0x271b
    func_006dd790();  // 6dd790                                 // 0x006cd86c: jal 0x6dd790
    /* nop */                                                   // 0x006cd870: nop 
    a0 = *(int32_t*)((s1) + 0x1c);                              // 0x006cd874: lw $a0, 0x1c($s1)
    a1 = v0;                                                    // 0x006cd878: move $a1, $v0
    a2 = s0;                                                    // 0x006cd87c: move $a2, $s0
    a3 = 0;                                                     // 0x006cd880: move $a3, $zero
    func_006dd4c0();  // 6dd4c0                                 // 0x006cd884: jal 0x6dd4c0
    t0 = 0;                                                     // 0x006cd888: move $t0, $zero
    goto label_0x6cd898;                                        // 0x006cd88c: b 0x6cd898
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006cd890: ld $ra, 0x30($sp)
label_0x6cd894:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006cd894: ld $ra, 0x30($sp)
label_0x6cd898:
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006cd898: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006cd89c: ld $s0, 0x10($sp)
    return;                                                     // 0x006cd8a0: jr $ra
    sp = sp + 0x40;                                             // 0x006cd8a4: addiu $sp, $sp, 0x40
}