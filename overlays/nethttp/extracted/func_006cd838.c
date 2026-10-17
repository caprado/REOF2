void func_006cd838() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006cd838: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006cd83c: sd $s1, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006cd840: sd $s0, 0x10($sp)
    s1 = a0;                                                    // 0x006cd844: move $s1, $a0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006cd848: sd $ra, 0x30($sp)
    s0 = a1;                                                    // 0x006cd84c: move $s0, $a1
    *(uint32_t*)(sp) = 0;                                       // 0x006cd850: sw $zero, 0($sp)
    if (s0 == 0) goto label_0x6cd904;                           // 0x006cd854: beqz $s0, 0x6cd904
    v0 = 0x2721;                                                // 0x006cd858: addiu $v0, $zero, 0x2721
    v0 = *(int32_t*)((s1) + 0x1c);                              // 0x006cd85c: lw $v0, 0x1c($s1)
    if (v0 == 0) goto label_0x6cd904;                           // 0x006cd860: beqz $v0, 0x6cd904
    v0 = 0x2722;                                                // 0x006cd864: addiu $v0, $zero, 0x2722
    func_006df5a8();  // 6df5a8                                 // 0x006cd868: jal 0x6df5a8
    /* nop */                                                   // 0x006cd86c: nop 
    t0 = v0;                                                    // 0x006cd870: move $t0, $v0
    a0 = s0;                                                    // 0x006cd874: move $a0, $s0
    a1 = 1;                                                     // 0x006cd878: addiu $a1, $zero, 1
    a2 = 2;                                                     // 0x006cd87c: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x006cd880: move $a3, $zero
    t1 = 0;                                                     // 0x006cd884: move $t1, $zero
    func_006de370();  // 6de370                                 // 0x006cd888: jal 0x6de370
    t2 = 0;                                                     // 0x006cd88c: move $t2, $zero
    if (v0 != 0) goto label_0x6cd908;                           // 0x006cd890: bnez $v0, 0x6cd908
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006cd894: ld $ra, 0x30($sp)
    a0 = s0;                                                    // 0x006cd898: move $a0, $s0
    a1 = 0x10;                                                  // 0x006cd89c: addiu $a1, $zero, 0x10
    a2 = 0x1001;                                                // 0x006cd8a0: addiu $a2, $zero, 0x1001
    a3 = sp;                                                    // 0x006cd8a4: move $a3, $sp
    t0 = sp | 4;                                                // 0x006cd8a8: ori $t0, $sp, 4
    func_006de5b0();  // 6de5b0                                 // 0x006cd8ac: jal 0x6de5b0
    t1 = 0;                                                     // 0x006cd8b0: move $t1, $zero
    if (v0 != 0) goto label_0x6cd908;                           // 0x006cd8b4: bnez $v0, 0x6cd908
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006cd8b8: ld $ra, 0x30($sp)
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006cd8bc: lw $v0, 4($sp)
    if (v0 != 0) { v1 = *(int32_t*)((v0) + 0x10); goto label_0x6cd8d0; }  // 0x006cd8c0: bnezl $v0, 0x6cd8d0
    /* (delay slot executed only when the branch above is taken) */  // 0x006cd8c4: lw $v1, 0x10($v0)
    goto label_0x6cd908;                                        // 0x006cd8c8: b 0x6cd908
    v0 = 0x2718;                                                // 0x006cd8cc: addiu $v0, $zero, 0x2718
label_0x6cd8d0:
    v0 = 1;                                                     // 0x006cd8d0: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6cd904;                          // 0x006cd8d4: bne $v1, $v0, 0x6cd904
    v0 = 0x271b;                                                // 0x006cd8d8: addiu $v0, $zero, 0x271b
    func_006dc5c0();  // 6dc5c0                                 // 0x006cd8dc: jal 0x6dc5c0
    /* nop */                                                   // 0x006cd8e0: nop 
    a0 = *(int32_t*)((s1) + 0x1c);                              // 0x006cd8e4: lw $a0, 0x1c($s1)
    a1 = v0;                                                    // 0x006cd8e8: move $a1, $v0
    a2 = s0;                                                    // 0x006cd8ec: move $a2, $s0
    a3 = 0;                                                     // 0x006cd8f0: move $a3, $zero
    func_006dc2f0();  // 6dc2f0                                 // 0x006cd8f4: jal 0x6dc2f0
    t0 = 0;                                                     // 0x006cd8f8: move $t0, $zero
    goto label_0x6cd908;                                        // 0x006cd8fc: b 0x6cd908
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006cd900: ld $ra, 0x30($sp)
label_0x6cd904:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006cd904: ld $ra, 0x30($sp)
label_0x6cd908:
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006cd908: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006cd90c: ld $s0, 0x10($sp)
    return;                                                     // 0x006cd910: jr $ra
    sp = sp + 0x40;                                             // 0x006cd914: addiu $sp, $sp, 0x40
}