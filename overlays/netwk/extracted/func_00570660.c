void func_00570660() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00570660: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00570664: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s0;                             // 0x00570668: sq $s0, 0x30($sp)
    func_0010ae00();  // 10ae00                                 // 0x0057066c: jal 0x10ae00
    s0 = a0;                                                    // 0x00570670: move $s0, $a0
    at = ((unsigned)v0 < (unsigned)0x3d) ? 1 : 0;               // 0x00570674: sltiu $at, $v0, 0x3d
    if (at != 0) goto label_0x570698;                           // 0x00570678: bnez $at, 0x570698
    v1 = 0x20;                                                  // 0x0057067c: addiu $v1, $zero, 0x20
    v0 = 0x2e;                                                  // 0x00570680: addiu $v0, $zero, 0x2e
    *(uint8_t*)((s0) + 0x38) = v1;                              // 0x00570684: sb $v1, 0x38($s0)
    *(uint8_t*)((s0) + 0x39) = v0;                              // 0x00570688: sb $v0, 0x39($s0)
    *(uint8_t*)((s0) + 0x3a) = v0;                              // 0x0057068c: sb $v0, 0x3a($s0)
    *(uint8_t*)((s0) + 0x3b) = v0;                              // 0x00570690: sb $v0, 0x3b($s0)
    *(uint8_t*)((s0) + 0x3c) = 0;                               // 0x00570694: sb $zero, 0x3c($s0)
label_0x570698:
    *(uint64_t*)(sp) = 0;                                       // 0x00570698: sd $zero, 0($sp)
    v0 = 0x5f << 16;                                            // 0x0057069c: lui $v0, 0x5f
    *(uint64_t*)((sp) + 8) = 0;                                 // 0x005706a0: sd $zero, 8($sp)
    v0 = 0x005f1d98;  // v0 + 0x1d98                            // 0x005706a4: addiu $v0, $v0, 0x1d98
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x005706a8: sd $s0, 0x10($sp)
    a0 = 0;                                                     // 0x005706ac: move $a0, $zero
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x005706b0: sd $v0, 0x18($sp)
    a1 = 1;                                                     // 0x005706b4: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x20) = v0;                             // 0x005706b8: sd $v0, 0x20($sp)
    a2 = 0x10;                                                  // 0x005706bc: addiu $a2, $zero, 0x10
    v0 = 0xff00 << 16;                                          // 0x005706c0: lui $v0, 0xff00
    a3 = 0x1ac;                                                 // 0x005706c4: addiu $a3, $zero, 0x1ac
    t0 = 0;                                                     // 0x005706c8: move $t0, $zero
    t1 = 0;                                                     // 0x005706cc: move $t1, $zero
    t3 = 0x14;                                                  // 0x005706d0: addiu $t3, $zero, 0x14
    func_00563530();  // 563530                                 // 0x005706d4: jal 0x563530
    t2 = 0xff000001;  // v0 | 1                                 // 0x005706d8: ori $t2, $v0, 1
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005706dc: ld $ra, 0x40($sp)
    s0 = *(vec128_t*)((sp) + 0x30);                             // 0x005706e0: lq $s0, 0x30($sp)
    return;                                                     // 0x005706e4: jr $ra
    sp = sp + 0x50;                                             // 0x005706e8: addiu $sp, $sp, 0x50
}