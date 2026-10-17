void func_005f05b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005f05b0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005f05b4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005f05b8: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 8);                                 // 0x005f05bc: lbu $v0, 8($a0)
    s0 = a0;                                                    // 0x005f05c0: move $s0, $a0
    *(uint8_t*)((a0) + 0xbfc) = v0;                             // 0x005f05c4: sb $v0, 0xbfc($a0)
    v0 = *(uint8_t*)((a0) + 9);                                 // 0x005f05c8: lbu $v0, 9($a0)
    *(uint8_t*)((a0) + 0xbfd) = v0;                             // 0x005f05cc: sb $v0, 0xbfd($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x005f05d0: sb $zero, 0xa($a0)
    func_006159e0();  // 6159e0                                 // 0x005f05d4: jal 0x6159e0
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x005f05d8: sb $zero, 0xb($a0)
    if (v0 != 0) goto label_0x5f0600;                           // 0x005f05dc: bnez $v0, 0x5f0600
    a0 = 1;                                                     // 0x005f05e0: addiu $a0, $zero, 1
    v0 = 1;                                                     // 0x005f05e4: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x005f05e8: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x005f05ec: sb $v0, 8($s0)
    func_005f0dd0();  // 5f0dd0                                 // 0x005f05f0: jal 0x5f0dd0
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x005f05f4: sb $zero, 9($s0)
    goto label_0x5f064c;                                        // 0x005f05f8: b 0x5f064c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005f05fc: ld $ra, 0x10($sp)
label_0x5f0600:
    func_001ae5c0();  // 1ae5c0                                 // 0x005f0600: jal 0x1ae5c0
    /* nop */                                                   // 0x005f0604: nop 
    v0 = v0 & 0xffff;                                           // 0x005f0608: andi $v0, $v0, 0xffff
    v0 = v0 & 3;                                                // 0x005f060c: andi $v0, $v0, 3
    if (v0 == 0) goto label_0x5f0624;                           // 0x005f0610: beqz $v0, 0x5f0624
    /* nop */                                                   // 0x005f0614: nop 
    v0 = 1;                                                     // 0x005f0618: addiu $v0, $zero, 1
    goto label_0x5f0628;                                        // 0x005f061c: b 0x5f0628
    *(uint8_t*)((s0) + 0xbb8) = v0;                             // 0x005f0620: sb $v0, 0xbb8($s0)
label_0x5f0624:
    *(uint8_t*)((s0) + 0xbb8) = 0;                              // 0x005f0624: sb $zero, 0xbb8($s0)
label_0x5f0628:
    v0 = 1;                                                     // 0x005f0628: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x005f062c: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x005f0630: sb $v0, 8($s0)
    v0 = *(uint8_t*)((s0) + 0xbb8);                             // 0x005f0634: lbu $v0, 0xbb8($s0)
    func_005f0dd0();  // 5f0dd0                                 // 0x005f0638: jal 0x5f0dd0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005f063c: sb $v0, 9($s0)
    v1 = 1;                                                     // 0x005f0640: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x005f0644: sb $v1, 0xc54($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005f0648: ld $ra, 0x10($sp)
label_0x5f064c:
    s0 = *(vec128_t*)(sp);                                      // 0x005f064c: lq $s0, 0($sp)
    return;                                                     // 0x005f0650: jr $ra
    sp = sp + 0x20;                                             // 0x005f0654: addiu $sp, $sp, 0x20
}