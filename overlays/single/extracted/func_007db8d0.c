void func_007db8d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x007db8d0: addiu $sp, $sp, -0x30
    v0 = 1;                                                     // 0x007db8d4: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x007db8d8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007db8dc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007db8e0: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x007db8e4: move $s1, $a0
    *(uint8_t*)((a0) + 0x100e) = 0;                             // 0x007db8e8: sb $zero, 0x100e($a0)
    s0 = 0x48 << 16;                                            // 0x007db8ec: lui $s0, 0x48
    v1 = *(uint8_t*)((a0) + 0x1024);                            // 0x007db8f0: lbu $v1, 0x1024($a0)
    if (v1 == v0) goto label_0x7db950;                          // 0x007db8f4: beq $v1, $v0, 0x7db950
    s0 = 0x0047bd30;  // s0 + -0x42d0                           // 0x007db8f8: addiu $s0, $s0, -0x42d0
    if (v1 == 0) goto label_0x7db90c;                           // 0x007db8fc: beqz $v1, 0x7db90c
    /* nop */                                                   // 0x007db900: nop 
    goto label_0x7db954;                                        // 0x007db904: b 0x7db954
    a0 = s1;                                                    // 0x007db908: move $a0, $s1
label_0x7db90c:
    a2 = *(uint8_t*)((s1) + 0x10ad);                            // 0x007db90c: lbu $a2, 0x10ad($s1)
    func_0063d4d0();  // 63d4d0                                 // 0x007db910: jal 0x63d4d0
    a1 = s0;                                                    // 0x007db914: move $a1, $s0
    v1 = *(uint8_t*)((s1) + 0x54b);                             // 0x007db918: lbu $v1, 0x54b($s1)
    v0 = 0x12;                                                  // 0x007db91c: addiu $v0, $zero, 0x12
    if (v1 != v0) goto label_0x7db944;                          // 0x007db920: bne $v1, $v0, 0x7db944
    a1 = 0x0047bd68;  // s0 + 0x38                              // 0x007db924: addiu $a1, $s0, 0x38
    v0 = *(uint8_t*)((s1) + 0x1024);                            // 0x007db928: lbu $v0, 0x1024($s1)
    a0 = s1;                                                    // 0x007db92c: move $a0, $s1
    a1 = 0xc;                                                   // 0x007db930: addiu $a1, $zero, 0xc
    v0 = v0 + 1;                                                // 0x007db934: addiu $v0, $v0, 1
    func_007ea6f0();  // 7ea6f0                                 // 0x007db938: jal 0x7ea6f0
    *(uint8_t*)((s1) + 0x1024) = v0;                            // 0x007db93c: sb $v0, 0x1024($s1)
    a1 = 0x0047bd68;  // s0 + 0x38                              // 0x007db940: addiu $a1, $s0, 0x38
label_0x7db944:
    func_00343140();  // 343140                                 // 0x007db944: jal 0x343140
    a0 = s1 + 0x38;                                             // 0x007db948: addiu $a0, $s1, 0x38
    *(uint16_t*)((s1) + 0x1054) = v0;                           // 0x007db94c: sh $v0, 0x1054($s1)
label_0x7db950:
    a0 = s1;                                                    // 0x007db950: move $a0, $s1
label_0x7db954:
    func_007dbc90();  // 7dbc90                                 // 0x007db954: jal 0x7dbc90
    a1 = -1;                                                    // 0x007db958: addiu $a1, $zero, -1
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007db95c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007db960: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007db964: lq $s0, 0($sp)
    return;                                                     // 0x007db968: jr $ra
    sp = sp + 0x30;                                             // 0x007db96c: addiu $sp, $sp, 0x30
}