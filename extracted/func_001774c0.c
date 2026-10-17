void func_001774c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001774c0: addiu $sp, $sp, -0x20
    a2 = 1;                                                     // 0x001774c4: addiu $a2, $zero, 1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x001774c8: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x001774cc: move $s1, $a1
    a1 = 0;                                                     // 0x001774d0: move $a1, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x001774d4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x001774d8: sd $ra, 0x10($sp)
    func_001777d0();  // 1777d0                                 // 0x001774dc: jal 0x1777d0
    s0 = a0;                                                    // 0x001774e0: move $s0, $a0
    a0 = s0;                                                    // 0x001774e4: move $a0, $s0
    v0 = *(int32_t*)((s1) + 8);                                 // 0x001774e8: lw $v0, 8($s1)
    a1 = 5;                                                     // 0x001774ec: addiu $a1, $zero, 5
    if (v0 == 0) goto label_0x177518;                           // 0x001774f0: beqz $v0, 0x177518
    a2 = 0;                                                     // 0x001774f4: move $a2, $zero
    a1 = 1;                                                     // 0x001774f8: addiu $a1, $zero, 1
    func_00177730();  // 177730                                 // 0x001774fc: jal 0x177730
    a2 = 1;                                                     // 0x00177500: addiu $a2, $zero, 1
    a0 = s0;                                                    // 0x00177504: move $a0, $s0
    func_001775b0();  // 1775b0                                 // 0x00177508: jal 0x1775b0
    a1 = s1;                                                    // 0x0017750c: move $a1, $s1
    goto label_0x177528;                                        // 0x00177510: b 0x177528
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x00177514: lw $v0, 0xc($s1)
label_0x177518:
    func_00175120();  // 175120                                 // 0x00177518: jal 0x175120
    /* nop */                                                   // 0x0017751c: nop 
    *(uint32_t*)((s0) + 0xb44) = 0;                             // 0x00177520: sw $zero, 0xb44($s0)
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x00177524: lw $v0, 0xc($s1)
label_0x177528:
    if (v0 == 0) goto label_0x177550;                           // 0x00177528: beqz $v0, 0x177550
    a0 = s0;                                                    // 0x0017752c: move $a0, $s0
    a1 = 1;                                                     // 0x00177530: addiu $a1, $zero, 1
    func_00177750();  // 177750                                 // 0x00177534: jal 0x177750
    a2 = 2;                                                     // 0x00177538: addiu $a2, $zero, 2
    a0 = s0;                                                    // 0x0017753c: move $a0, $s0
    func_00177650();  // 177650                                 // 0x00177540: jal 0x177650
    a1 = s1;                                                    // 0x00177544: move $a1, $s1
    goto label_0x177564;                                        // 0x00177548: b 0x177564
    v0 = *(int32_t*)((s1) + 0x20);                              // 0x0017754c: lw $v0, 0x20($s1)
label_0x177550:
    a1 = 6;                                                     // 0x00177550: addiu $a1, $zero, 6
    func_00175120();  // 175120                                 // 0x00177554: jal 0x175120
    a2 = 0;                                                     // 0x00177558: move $a2, $zero
    *(uint32_t*)((s0) + 0xb48) = 0;                             // 0x0017755c: sw $zero, 0xb48($s0)
    v0 = *(int32_t*)((s1) + 0x20);                              // 0x00177560: lw $v0, 0x20($s1)
label_0x177564:
    if (v0 == 0) goto label_0x177598;                           // 0x00177564: beqz $v0, 0x177598
    a0 = s0;                                                    // 0x00177568: move $a0, $s0
    a1 = 1;                                                     // 0x0017756c: addiu $a1, $zero, 1
    func_00177770();  // 177770                                 // 0x00177570: jal 0x177770
    a2 = 7;                                                     // 0x00177574: addiu $a2, $zero, 7
    a0 = s0;                                                    // 0x00177578: move $a0, $s0
    a1 = s1;                                                    // 0x0017757c: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00177580: ld $s1, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00177584: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00177588: ld $ra, 0x10($sp)
    return func_001776f0();  // Tail call                       // 0x0017758c: j 0x1776f0
    sp = sp + 0x20;                                             // 0x00177590: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x00177594: nop 
label_0x177598:
    s0 = *(int64_t*)(sp);                                       // 0x00177598: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017759c: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001775a0: ld $ra, 0x10($sp)
    return;                                                     // 0x001775a4: jr $ra
    sp = sp + 0x20;                                             // 0x001775a8: addiu $sp, $sp, 0x20
}