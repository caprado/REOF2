void func_007077d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x007077d8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 8) = s1;                                // 0x007077dc: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x007077e0: move $s1, $a1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x007077e4: sd $s3, 0x18($sp)
    s3 = 0;                                                     // 0x007077e8: move $s3, $zero
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x007077ec: sd $s4, 0x20($sp)
    s4 = a0;                                                    // 0x007077f0: move $s4, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x007077f4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x007077f8: sd $s2, 0x10($sp)
    if (a3 == 0) goto label_0x707864;                           // 0x007077fc: beqz $a3, 0x707864
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x00707800: sd $ra, 0x28($sp)
    v0 = *(int32_t*)(a3);                                       // 0x00707804: lw $v0, 0($a3)
    if (s1 != v0) goto label_0x707864;                          // 0x00707808: bne $s1, $v0, 0x707864
    /* nop */                                                   // 0x0070780c: nop 
    v1 = *(int32_t*)((a3) + 8);                                 // 0x00707810: lw $v1, 8($a3)
    if (v1 == 0) goto label_0x707864;                           // 0x00707814: beqz $v1, 0x707864
    v0 = 0x1c;                                                  // 0x00707818: addiu $v0, $zero, 0x1c
    if (s1 == v0) goto label_0x707838;                          // 0x0070781c: beq $s1, $v0, 0x707838
    v0 = 0x1e;                                                  // 0x00707820: addiu $v0, $zero, 0x1e
    if (s1 == v0) { v0 = *(int32_t*)((a3) + 4); goto label_0x707848; }  // 0x00707824: beql $s1, $v0, 0x707848
    /* (delay slot executed only when the branch above is taken) */  // 0x00707828: lw $v0, 4($a3)
    goto label_0x70784c;                                        // 0x0070782c: b 0x70784c
    s0 = *(int32_t*)((a3) + 4);                                 // 0x00707830: lw $s0, 4($a3)
    /* nop */                                                   // 0x00707834: nop 
label_0x707838:
    v0 = *(int32_t*)((a3) + 4);                                 // 0x00707838: lw $v0, 4($a3)
    goto label_0x70784c;                                        // 0x0070783c: b 0x70784c
    s0 = v0 << 2;                                               // 0x00707840: sll $s0, $v0, 2
    /* nop */                                                   // 0x00707844: nop 
label_0x707848:
    s0 = v0 << 1;                                               // 0x00707848: sll $s0, $v0, 1
label_0x70784c:
    a3 = v1;                                                    // 0x0070784c: move $a3, $v1
    t0 = s0;                                                    // 0x00707850: move $t0, $s0
    a0 = s4;                                                    // 0x00707854: move $a0, $s4
    func_00705a08();  // 705a08                                 // 0x00707858: jal 0x705a08
    a1 = s1;                                                    // 0x0070785c: move $a1, $s1
    s3 = v0;                                                    // 0x00707860: move $s3, $v0
label_0x707864:
    if (s3 == 0) goto label_0x7078f4;                           // 0x00707864: beqz $s3, 0x7078f4
    v0 = 0x75 << 16;                                            // 0x00707868: lui $v0, 0x75
    v1 = 0x14;                                                  // 0x0070786c: addiu $v1, $zero, 0x14
    if (s1 == v1) goto label_0x7078c0;                          // 0x00707870: beq $s1, $v1, 0x7078c0
    s2 = 0x0074fd60;  // v0 + -0x2a0                            // 0x00707874: addiu $s2, $v0, -0x2a0
    v0 = ((unsigned)s1 < (unsigned)0x15) ? 1 : 0;               // 0x00707878: sltiu $v0, $s1, 0x15
    if (v0 == 0) goto label_0x7078a0;                           // 0x0070787c: beqz $v0, 0x7078a0
    v0 = 0x75 << 16;                                            // 0x00707880: lui $v0, 0x75
    v0 = 0x75 << 16;                                            // 0x00707884: lui $v0, 0x75
    v1 = 0x13;                                                  // 0x00707888: addiu $v1, $zero, 0x13
    if (s1 == v1) goto label_0x7078c0;                          // 0x0070788c: beq $s1, $v1, 0x7078c0
    s2 = 0x0074fd50;  // v0 + -0x2b0                            // 0x00707890: addiu $s2, $v0, -0x2b0
    goto label_0x7078c0;                                        // 0x00707894: b 0x7078c0
    s2 = 0;                                                     // 0x00707898: move $s2, $zero
    /* nop */                                                   // 0x0070789c: nop 
label_0x7078a0:
    v1 = 0x1c;                                                  // 0x007078a0: addiu $v1, $zero, 0x1c
    if (s1 == v1) goto label_0x7078c0;                          // 0x007078a4: beq $s1, $v1, 0x7078c0
    s2 = 0x0074fd30;  // v0 + -0x2d0                            // 0x007078a8: addiu $s2, $v0, -0x2d0
    v0 = 0x1e;                                                  // 0x007078ac: addiu $v0, $zero, 0x1e
    if (s1 != v0) { s2 = 0; goto label_0x7078c0; }              // 0x007078b0: bnel $s1, $v0, 0x7078c0
    /* (delay slot executed only when the branch above is taken) */  // 0x007078b4: move $s2, $zero
    v0 = 0x75 << 16;                                            // 0x007078b8: lui $v0, 0x75
    s2 = 0x0074fd40;  // v0 + -0x2c0                            // 0x007078bc: addiu $s2, $v0, -0x2c0
label_0x7078c0:
    if (s2 == 0) goto label_0x7078f8;                           // 0x007078c0: beqz $s2, 0x7078f8
    v0 = s3;                                                    // 0x007078c4: move $v0, $s3
    func_007143e8();  // 7143e8                                 // 0x007078c8: jal 0x7143e8
    a0 = s2;                                                    // 0x007078cc: move $a0, $s2
    s0 = v0 + 1;                                                // 0x007078d0: addiu $s0, $v0, 1
    func_00714330();  // 714330                                 // 0x007078d4: jal 0x714330
    a0 = s0;                                                    // 0x007078d8: move $a0, $s0
    if (v0 == 0) goto label_0x7078f4;                           // 0x007078dc: beqz $v0, 0x7078f4
    *(uint32_t*)((s4) + 0x18) = v0;                             // 0x007078e0: sw $v0, 0x18($s4)
    a0 = v0;                                                    // 0x007078e4: move $a0, $v0
    a1 = s2;                                                    // 0x007078e8: move $a1, $s2
    func_007142b0();  // 7142b0                                 // 0x007078ec: jal 0x7142b0
    a2 = s0;                                                    // 0x007078f0: move $a2, $s0
label_0x7078f4:
    v0 = s3;                                                    // 0x007078f4: move $v0, $s3
label_0x7078f8:
    s0 = *(int64_t*)(sp);                                       // 0x007078f8: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x007078fc: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00707900: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00707904: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x00707908: ld $s4, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x0070790c: ld $ra, 0x28($sp)
    return;                                                     // 0x00707910: jr $ra
    sp = sp + 0x30;                                             // 0x00707914: addiu $sp, $sp, 0x30
}