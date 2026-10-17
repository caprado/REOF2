void func_006b44c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b44c0: addiu $sp, $sp, -0x30
    v0 = 0x21b;                                                 // 0x006b44c4: addiu $v0, $zero, 0x21b
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006b44c8: sd $s3, 0x18($sp)
    s3 = a0;                                                    // 0x006b44cc: move $s3, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006b44d0: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x006b44d4: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b44d8: sd $s1, 8($sp)
    s1 = a2;                                                    // 0x006b44dc: move $s1, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b44e0: sd $s2, 0x10($sp)
    s2 = a3;                                                    // 0x006b44e4: move $s2, $a3
    if (s3 == 0) goto label_0x6b4534;                           // 0x006b44e8: beqz $s3, 0x6b4534
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006b44ec: sd $ra, 0x20($sp)
    a1 = 0x6b << 16;                                            // 0x006b44f0: lui $a1, 0x6b
    func_006bc768();  // 6bc768                                 // 0x006b44f4: jal 0x6bc768
    a1 = 0x006b4550;  // a1 + 0x4550                            // 0x006b44f8: addiu $a1, $a1, 0x4550
    a1 = s0;                                                    // 0x006b44fc: move $a1, $s0
    a0 = v0;                                                    // 0x006b4500: move $a0, $v0
    v0 = 0x21a;                                                 // 0x006b4504: addiu $v0, $zero, 0x21a
    v1 = a0 ^ 0x202;                                            // 0x006b4508: xori $v1, $a0, 0x202
    a2 = s1;                                                    // 0x006b450c: move $a2, $s1
    a3 = s2;                                                    // 0x006b4510: move $a3, $s2
    if (a0 != 0) goto label_0x6b4534;                           // 0x006b4514: bnez $a0, 0x6b4534
    if (v1 != 0) v0 = a0;                                       // 0x006b4518: movn $v0, $a0, $v1
    v0 = *(int32_t*)((s3) + 0x28);                              // 0x006b451c: lw $v0, 0x28($s3)
    v1 = *(int32_t*)((v0) + 0xc);                               // 0x006b4520: lw $v1, 0xc($v0)
    a0 = v0;                                                    // 0x006b4524: move $a0, $v0
    v0 = *(int32_t*)((v1) + 0xc);                               // 0x006b4528: lw $v0, 0xc($v1)
    /* call function at address in v0 */                        // 0x006b452c: jalr $v0
    /* nop */                                                   // 0x006b4530: nop 
label_0x6b4534:
    s0 = *(int64_t*)(sp);                                       // 0x006b4534: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b4538: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b453c: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006b4540: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006b4544: ld $ra, 0x20($sp)
    return;                                                     // 0x006b4548: jr $ra
    sp = sp + 0x30;                                             // 0x006b454c: addiu $sp, $sp, 0x30
}