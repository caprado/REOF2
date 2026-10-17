void func_006d94a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006d94a8: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d94ac: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d94b0: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006d94b4: sd $s0, 0($sp)
    s1 = a2;                                                    // 0x006d94b8: move $s1, $a2
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006d94bc: sd $ra, 0x30($sp)
    s0 = a0;                                                    // 0x006d94c0: move $s0, $a0
    v0 = *(int32_t*)((s0) + 0x30);                              // 0x006d94c4: lw $v0, 0x30($s0)
    v1 = *(int32_t*)((s0) + 0x34);                              // 0x006d94c8: lw $v1, 0x34($s0)
    v0 = v0 + s1;                                               // 0x006d94cc: addu $v0, $v0, $s1
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x006d94d0: slt $v0, $v0, $v1
    if (v0 != 0) goto label_0x6d950c;                           // 0x006d94d4: bnez $v0, 0x6d950c
    s2 = a1;                                                    // 0x006d94d8: move $s2, $a1
    a1 = v1 << 3;                                               // 0x006d94dc: sll $a1, $v1, 3
    a0 = *(int32_t*)((s0) + 0x38);                              // 0x006d94e0: lw $a0, 0x38($s0)
    a2 = a1;                                                    // 0x006d94e4: move $a2, $a1
    func_006e0150();  // 6e0150                                 // 0x006d94e8: jal 0x6e0150
    a1 = a1 | 6;                                                // 0x006d94ec: ori $a1, $a1, 6
    v1 = v0;                                                    // 0x006d94f0: move $v1, $v0
    if (v1 == 0) goto label_0x6d9580;                           // 0x006d94f4: beqz $v1, 0x6d9580
    v0 = 3;                                                     // 0x006d94f8: addiu $v0, $zero, 3
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x006d94fc: lw $v0, 0x34($s0)
    *(uint32_t*)((s0) + 0x38) = v1;                             // 0x006d9500: sw $v1, 0x38($s0)
    v0 = v0 + 6;                                                // 0x006d9504: addiu $v0, $v0, 6
    *(uint32_t*)((s0) + 0x34) = v0;                             // 0x006d9508: sw $v0, 0x34($s0)
label_0x6d950c:
    a2 = s1 + -1;                                               // 0x006d950c: addiu $a2, $s1, -1
    if (a2 < 0) goto label_0x6d957c;                            // 0x006d9510: bltz $a2, 0x6d957c
    v0 = a2 << 2;                                               // 0x006d9514: sll $v0, $a2, 2
    a1 = v0 + s2;                                               // 0x006d9518: addu $a1, $v0, $s2
    /* nop */                                                   // 0x006d951c: nop 
label_0x6d9520:
    v0 = *(int32_t*)(a1);                                       // 0x006d9520: lw $v0, 0($a1)
    v0 = v0 & 0x80;                                             // 0x006d9524: andi $v0, $v0, 0x80
    if (v0 == 0) { a2 = a2 + -1; goto label_0x6d9574; }         // 0x006d9528: beqzl $v0, 0x6d9574
    /* (delay slot executed only when the branch above is taken) */  // 0x006d952c: addiu $a2, $a2, -1
    v1 = *(int32_t*)((s0) + 0x30);                              // 0x006d9530: lw $v1, 0x30($s0)
    a0 = *(int32_t*)((s0) + 0x38);                              // 0x006d9534: lw $a0, 0x38($s0)
    v0 = v1 << 3;                                               // 0x006d9538: sll $v0, $v1, 3
    v1 = v1 + 1;                                                // 0x006d953c: addiu $v1, $v1, 1
    a0 = v0 + a0;                                               // 0x006d9540: addu $a0, $v0, $a0
    *(uint32_t*)((s0) + 0x30) = v1;                             // 0x006d9544: sw $v1, 0x30($s0)
    v1 = *(int32_t*)(a1);                                       // 0x006d9548: lw $v1, 0($a1)
    v0 = v1 & 0x80;                                             // 0x006d954c: andi $v0, $v1, 0x80
    if (v0 == 0) goto label_0x6d9568;                           // 0x006d9550: beqz $v0, 0x6d9568
    v0 = v1 & 0xf;                                              // 0x006d9554: andi $v0, $v1, 0xf
    v0 = v0 << 3;                                               // 0x006d9558: sll $v0, $v0, 3
    v0 = v0 + s0;                                               // 0x006d955c: addu $v0, $v0, $s0
    goto label_0x6d956c;                                        // 0x006d9560: b 0x6d956c
    v0 = *(int64_t*)((v0) + 0x48);                              // 0x006d9564: ld $v0, 0x48($v0)
label_0x6d9568:
    v0 = *(int32_t*)(a1);                                       // 0x006d9568: lw $v0, 0($a1)
label_0x6d956c:
    *(uint64_t*)(a0) = v0;                                      // 0x006d956c: sd $v0, 0($a0)
    a2 = a2 + -1;                                               // 0x006d9570: addiu $a2, $a2, -1
label_0x6d9574:
    if (a2 >= 0) goto label_0x6d9520;                           // 0x006d9574: bgez $a2, 0x6d9520
    a1 = a1 + -4;                                               // 0x006d9578: addiu $a1, $a1, -4
label_0x6d957c:
    v0 = 0;                                                     // 0x006d957c: move $v0, $zero
label_0x6d9580:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006d9580: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d9584: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d9588: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d958c: ld $s0, 0($sp)
    return;                                                     // 0x006d9590: jr $ra
    sp = sp + 0x40;                                             // 0x006d9594: addiu $sp, $sp, 0x40
}