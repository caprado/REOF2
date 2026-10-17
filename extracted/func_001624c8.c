void func_001624c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x001624c8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x001624cc: sd $s0, 0x10($sp)
    s0 = a1;                                                    // 0x001624d0: move $s0, $a1
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x001624d4: sd $s1, 0x18($sp)
    s1 = a0;                                                    // 0x001624d8: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x001624dc: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x001624e0: sd $ra, 0x28($sp)
    func_0015fc80();  // 15fc80                                 // 0x001624e4: jal 0x15fc80
    s2 = a2;                                                    // 0x001624e8: move $s2, $a2
    a3 = sp;                                                    // 0x001624ec: move $a3, $sp
    t0 = sp + 4;                                                // 0x001624f0: addiu $t0, $sp, 4
    a0 = s0;                                                    // 0x001624f4: move $a0, $s0
    a1 = s2;                                                    // 0x001624f8: move $a1, $s2
    if (v0 != 0) goto label_0x162518;                           // 0x001624fc: bnez $v0, 0x162518
    t1 = sp + 8;                                                // 0x00162500: addiu $t1, $sp, 8
    a0 = 0x23 << 16;                                            // 0x00162504: lui $a0, 0x23
    func_00163410();  // 163410                                 // 0x00162508: jal 0x163410
    a0 = 0x00228b48;  // a0 + -0x74b8                           // 0x0016250c: addiu $a0, $a0, -0x74b8
    goto label_0x162570;                                        // 0x00162510: b 0x162570
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00162514: ld $s0, 0x10($sp)
label_0x162518:
    a2 = *(int32_t*)((s1) + 0x110);                             // 0x00162518: lw $a2, 0x110($s1)
    func_00129ad8();  // 129ad8                                 // 0x0016251c: jal 0x129ad8
    s1 = *(int32_t*)((s1) + 0x4c);                              // 0x00162520: lw $s1, 0x4c($s1)
    a0 = s0;                                                    // 0x00162524: move $a0, $s0
    a1 = s0;                                                    // 0x00162528: move $a1, $s0
    if (v0 != 0) goto label_0x162560;                           // 0x0016252c: bnez $v0, 0x162560
    a2 = s2;                                                    // 0x00162530: move $a2, $s2
    func_00129c30();  // 129c30                                 // 0x00162534: jal 0x129c30
    /* nop */                                                   // 0x00162538: nop 
    a0 = s1;                                                    // 0x0016253c: move $a0, $s1
    a2 = *(int32_t*)(sp);                                       // 0x00162540: lw $a2, 0($sp)
    a1 = v0;                                                    // 0x00162544: move $a1, $v0
    a3 = *(int32_t*)((sp) + 4);                                 // 0x00162548: lw $a3, 4($sp)
    func_0013c9f8();  // 13c9f8                                 // 0x0016254c: jal 0x13c9f8
    t0 = *(int32_t*)((sp) + 8);                                 // 0x00162550: lw $t0, 8($sp)
    goto label_0x162570;                                        // 0x00162554: b 0x162570
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00162558: ld $s0, 0x10($sp)
    /* nop */                                                   // 0x0016255c: nop 
label_0x162560:
    a0 = 0x23 << 16;                                            // 0x00162560: lui $a0, 0x23
    func_00163410();  // 163410                                 // 0x00162564: jal 0x163410
    a0 = 0x00228b78;  // a0 + -0x7488                           // 0x00162568: addiu $a0, $a0, -0x7488
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0016256c: ld $s0, 0x10($sp)
label_0x162570:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00162570: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00162574: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x00162578: ld $ra, 0x28($sp)
    return;                                                     // 0x0016257c: jr $ra
    sp = sp + 0x30;                                             // 0x00162580: addiu $sp, $sp, 0x30
}