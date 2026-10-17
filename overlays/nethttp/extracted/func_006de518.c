void func_006de518() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006de518: addiu $sp, $sp, -0x30
    t1 = 0;                                                     // 0x006de51c: move $t1, $zero
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006de520: sd $s0, 0x10($sp)
    a3 = sp;                                                    // 0x006de524: move $a3, $sp
    s0 = a0;                                                    // 0x006de528: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006de52c: sd $ra, 0x20($sp)
    *(uint32_t*)(sp) = 0;                                       // 0x006de530: sw $zero, 0($sp)
    func_006de5b0();  // 6de5b0                                 // 0x006de534: jal 0x6de5b0
    t0 = sp | 4;                                                // 0x006de538: ori $t0, $sp, 4
    a1 = v0;                                                    // 0x006de53c: move $a1, $v0
    if (a1 != 0) goto label_0x6de5a4;                           // 0x006de540: bnez $a1, 0x6de5a4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006de544: ld $ra, 0x20($sp)
    func_006de210();  // 6de210                                 // 0x006de548: jal 0x6de210
    a0 = *(int32_t*)((sp) + 4);                                 // 0x006de54c: lw $a0, 4($sp)
    a2 = *(int32_t*)((s0) + 4);                                 // 0x006de550: lw $a2, 4($s0)
    v1 = *(int32_t*)(sp);                                       // 0x006de554: lw $v1, 0($sp)
    a3 = a2 + -1;                                               // 0x006de558: addiu $a3, $a2, -1
    a1 = v1 + -1;                                               // 0x006de55c: addiu $a1, $v1, -1
    v0 = (a1 < a3) ? 1 : 0;                                     // 0x006de560: slt $v0, $a1, $a3
    if (v0 == 0) goto label_0x6de598;                           // 0x006de564: beqz $v0, 0x6de598
    v1 = a2 + -1;                                               // 0x006de568: addiu $v1, $a2, -1
    /* nop */                                                   // 0x006de56c: nop 
label_0x6de570:
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006de570: lw $v0, 0xc($s0)
    v1 = a1 << 2;                                               // 0x006de574: sll $v1, $a1, 2
    a1 = a1 + 1;                                                // 0x006de578: addiu $a1, $a1, 1
    v1 = v1 + v0;                                               // 0x006de57c: addu $v1, $v1, $v0
    a0 = (a1 < a3) ? 1 : 0;                                     // 0x006de580: slt $a0, $a1, $a3
    v0 = *(int32_t*)((v1) + 4);                                 // 0x006de584: lw $v0, 4($v1)
    if (a0 != 0) goto label_0x6de570;                           // 0x006de588: bnez $a0, 0x6de570
    *(uint32_t*)(v1) = v0;                                      // 0x006de58c: sw $v0, 0($v1)
    a2 = *(int32_t*)((s0) + 4);                                 // 0x006de590: lw $a2, 4($s0)
    v1 = a2 + -1;                                               // 0x006de594: addiu $v1, $a2, -1
label_0x6de598:
    v0 = 0;                                                     // 0x006de598: move $v0, $zero
    *(uint32_t*)((s0) + 4) = v1;                                // 0x006de59c: sw $v1, 4($s0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006de5a0: ld $ra, 0x20($sp)
label_0x6de5a4:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006de5a4: ld $s0, 0x10($sp)
    return;                                                     // 0x006de5a8: jr $ra
    sp = sp + 0x30;                                             // 0x006de5ac: addiu $sp, $sp, 0x30
}