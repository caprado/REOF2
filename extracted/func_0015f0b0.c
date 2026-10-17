void func_0015f0b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0015f0b0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0015f0b4: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x0015f0b8: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0015f0bc: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x0015f0c0: sd $s1, 0x18($sp)
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x0015f0c4: sd $s3, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0015f0c8: sd $ra, 0x30($sp)
    func_0015fc80();  // 15fc80                                 // 0x0015f0cc: jal 0x15fc80
    s2 = a1;                                                    // 0x0015f0d0: move $s2, $a1
    if (v0 != 0) { v0 = *(int8_t*)((s0) + 0x72); goto label_0x15f0f0; }  // 0x0015f0d4: bnezl $v0, 0x15f0f0
    /* (delay slot executed only when the branch above is taken) */  // 0x0015f0d8: lb $v0, 0x72($s0)
    a0 = 0x22 << 16;                                            // 0x0015f0dc: lui $a0, 0x22
    func_00163410();  // 163410                                 // 0x0015f0e0: jal 0x163410
    a0 = 0x00227a48;  // a0 + 0x7a48                            // 0x0015f0e4: addiu $a0, $a0, 0x7a48
    goto label_0x15f1b4;                                        // 0x0015f0e8: b 0x15f1b4
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0015f0ec: ld $s0, 0x10($sp)
label_0x15f0f0:
    if (v0 != 0) goto label_0x15f100;                           // 0x0015f0f0: bnez $v0, 0x15f100
    s3 = *(int32_t*)((s0) + 0x40);                              // 0x0015f0f4: lw $s3, 0x40($s0)
    if (s2 == 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x15f1b4; }  // 0x0015f0f8: beqzl $s2, 0x15f1b4
    /* (delay slot executed only when the branch above is taken) */  // 0x0015f0fc: ld $s0, 0x10($sp)
label_0x15f100:
    func_0015e638();  // 15e638                                 // 0x0015f100: jal 0x15e638
    /* nop */                                                   // 0x0015f104: nop 
    v1 = v0;                                                    // 0x0015f108: move $v1, $v0
    v0 = 1;                                                     // 0x0015f10c: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x15f15c;                          // 0x0015f110: bne $v1, $v0, 0x15f15c
    a0 = s3;                                                    // 0x0015f114: move $a0, $s3
    s1 = *(int32_t*)((s0) + 0xc);                               // 0x0015f118: lw $s1, 0xc($s0)
    if (s1 != v1) goto label_0x15f15c;                          // 0x0015f11c: bne $s1, $v1, 0x15f15c
    /* nop */                                                   // 0x0015f120: nop 
    a1 = 6;                                                     // 0x0015f124: addiu $a1, $zero, 6
    func_00175248();  // 175248                                 // 0x0015f128: jal 0x175248
    a2 = sp;                                                    // 0x0015f12c: move $a2, $sp
    if (v0 != 0) goto label_0x15f150;                           // 0x0015f130: bnez $v0, 0x15f150
    v0 = *(int32_t*)(sp);                                       // 0x0015f134: lw $v0, 0($sp)
    if (v0 != s1) { a0 = s3; goto label_0x15f15c; }             // 0x0015f138: bnel $v0, $s1, 0x15f15c
    /* (delay slot executed only when the branch above is taken) */  // 0x0015f13c: move $a0, $s3
    func_00164070();  // 164070                                 // 0x0015f140: jal 0x164070
    a0 = s0;                                                    // 0x0015f144: move $a0, $s0
    goto label_0x15f15c;                                        // 0x0015f148: b 0x15f15c
    a0 = s3;                                                    // 0x0015f14c: move $a0, $s3
label_0x15f150:
    func_00164070();  // 164070                                 // 0x0015f150: jal 0x164070
    a0 = s0;                                                    // 0x0015f154: move $a0, $s0
    a0 = s3;                                                    // 0x0015f158: move $a0, $s3
label_0x15f15c:
    func_00171d88();  // 171d88                                 // 0x0015f15c: jal 0x171d88
    a1 = s2;                                                    // 0x0015f160: move $a1, $s2
    if (v0 == 0) { a0 = s0 + 0x1ec; goto label_0x15f1a4; }      // 0x0015f164: beqzl $v0, 0x15f1a4
    /* (delay slot executed only when the branch above is taken) */  // 0x0015f168: addiu $a0, $s0, 0x1ec
    func_0015e7b0();  // 15e7b0                                 // 0x0015f16c: jal 0x15e7b0
    a0 = -0x136;                                                // 0x0015f170: addiu $a0, $zero, -0x136
    v1 = 0x22 << 16;                                            // 0x0015f174: lui $v1, 0x22
    v0 = 1;                                                     // 0x0015f178: addiu $v0, $zero, 1
    if (s2 != v0) goto label_0x15f190;                          // 0x0015f17c: bne $s2, $v0, 0x15f190
    a0 = 0x00227a70;  // v1 + 0x7a70                            // 0x0015f180: addiu $a0, $v1, 0x7a70
    v0 = 0x22 << 16;                                            // 0x0015f184: lui $v0, 0x22
    goto label_0x15f198;                                        // 0x0015f188: b 0x15f198
    a1 = 0x00227a98;  // v0 + 0x7a98                            // 0x0015f18c: addiu $a1, $v0, 0x7a98
label_0x15f190:
    v0 = 0x22 << 16;                                            // 0x0015f190: lui $v0, 0x22
    a1 = 0x00227aa0;  // v0 + 0x7aa0                            // 0x0015f194: addiu $a1, $v0, 0x7aa0
label_0x15f198:
    func_00163410();  // 163410                                 // 0x0015f198: jal 0x163410
    /* nop */                                                   // 0x0015f19c: nop 
    a0 = s0 + 0x1ec;                                            // 0x0015f1a0: addiu $a0, $s0, 0x1ec
label_0x15f1a4:
    func_00162d38();  // 162d38                                 // 0x0015f1a4: jal 0x162d38
    a1 = s2;                                                    // 0x0015f1a8: move $a1, $s2
    *(uint8_t*)((s0) + 0x72) = s2;                              // 0x0015f1ac: sb $s2, 0x72($s0)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0015f1b0: ld $s0, 0x10($sp)
label_0x15f1b4:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x0015f1b4: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0015f1b8: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x0015f1bc: ld $s3, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0015f1c0: ld $ra, 0x30($sp)
    return;                                                     // 0x0015f1c4: jr $ra
    sp = sp + 0x40;                                             // 0x0015f1c8: addiu $sp, $sp, 0x40
}