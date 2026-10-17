void func_001692f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x001692f8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x001692fc: sd $s0, 0x10($sp)
    s0 = a1;                                                    // 0x00169300: move $s0, $a1
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00169304: sd $s1, 0x18($sp)
    s1 = a2;                                                    // 0x00169308: move $s1, $a2
    v0 = (s1 < s0) ? 1 : 0;                                     // 0x0016930c: slt $v0, $s1, $s0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00169310: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x00169314: sd $ra, 0x28($sp)
    if (v0 != 0) goto label_0x169354;                           // 0x00169318: bnez $v0, 0x169354
    s2 = a0;                                                    // 0x0016931c: move $s2, $a0
    a1 = s0 & 0xff;                                             // 0x00169320: andi $a1, $s0, 0xff
    /* nop */                                                   // 0x00169324: nop 
label_0x169328:
    a0 = s2;                                                    // 0x00169328: move $a0, $s2
    func_001790b8();  // 1790b8                                 // 0x0016932c: jal 0x1790b8
    a2 = sp;                                                    // 0x00169330: move $a2, $sp
    if (v0 == 0) goto label_0x169344;                           // 0x00169334: beqz $v0, 0x169344
    v1 = *(int32_t*)(sp);                                       // 0x00169338: lw $v1, 0($sp)
    if (v1 != 0) goto label_0x169358;                           // 0x0016933c: bnez $v1, 0x169358
    v0 = s0;                                                    // 0x00169340: move $v0, $s0
label_0x169344:
    s0 = s0 + 1;                                                // 0x00169344: addiu $s0, $s0, 1
    v0 = (s1 < s0) ? 1 : 0;                                     // 0x00169348: slt $v0, $s1, $s0
    if (v0 == 0) goto label_0x169328;                           // 0x0016934c: beqz $v0, 0x169328
    a1 = s0 & 0xff;                                             // 0x00169350: andi $a1, $s0, 0xff
label_0x169354:
    v0 = 0;                                                     // 0x00169354: move $v0, $zero
label_0x169358:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00169358: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x0016935c: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00169360: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x00169364: ld $ra, 0x28($sp)
    return;                                                     // 0x00169368: jr $ra
    sp = sp + 0x30;                                             // 0x0016936c: addiu $sp, $sp, 0x30
}