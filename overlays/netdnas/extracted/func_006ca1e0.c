void func_006ca1e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006ca1e0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ca1e4: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006ca1e8: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006ca1ec: move $s1, $a0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006ca1f0: sd $ra, 0x30($sp)
    s0 = a1;                                                    // 0x006ca1f4: move $s0, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ca1f8: sd $s2, 0x20($sp)
    v1 = *(int32_t*)(s1);                                       // 0x006ca1fc: lw $v1, 0($s1)
    v0 = (v1 < s0) ? 1 : 0;                                     // 0x006ca200: slt $v0, $v1, $s0
    if (v0 == 0) { *(uint32_t*)(s1) = s0; goto label_0x6ca288; }  // 0x006ca204: beqzl $v0, 0x6ca288
    /* (delay slot executed only when the branch above is taken) */  // 0x006ca208: sw $s0, 0($s1)
    a2 = *(int32_t*)((s1) + 8);                                 // 0x006ca20c: lw $a2, 8($s1)
    v0 = (a2 < s0) ? 1 : 0;                                     // 0x006ca210: slt $v0, $a2, $s0
    if (v0 != 0) goto label_0x6ca234;                           // 0x006ca214: bnez $v0, 0x6ca234
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006ca218: lw $a0, 4($s1)
    a2 = s0 - v1;                                               // 0x006ca21c: subu $a2, $s0, $v1
    a1 = 0;                                                     // 0x006ca220: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006ca224: jal 0x107c70
    a0 = a0 + v1;                                               // 0x006ca228: addu $a0, $a0, $v1
    goto label_0x6ca288;                                        // 0x006ca22c: b 0x6ca288
    *(uint32_t*)(s1) = s0;                                      // 0x006ca230: sw $s0, 0($s1)
label_0x6ca234:
    if (a0 != 0) goto label_0x6ca24c;                           // 0x006ca234: bnez $a0, 0x6ca24c
    s2 = s0 + 0x10;                                             // 0x006ca238: addiu $s2, $s0, 0x10
    func_006e0128();  // 6e0128                                 // 0x006ca23c: jal 0x6e0128
    a0 = s2;                                                    // 0x006ca240: move $a0, $s2
    goto label_0x6ca254;                                        // 0x006ca244: b 0x6ca254
    /* nop */                                                   // 0x006ca248: nop 
label_0x6ca24c:
    func_006e0150();  // 6e0150                                 // 0x006ca24c: jal 0x6e0150
    a1 = s2;                                                    // 0x006ca250: move $a1, $s2
label_0x6ca254:
    if (v0 != 0) { *(uint32_t*)((s1) + 8) = s2; goto label_0x6ca280; }  // 0x006ca254: bnezl $v0, 0x6ca280
    /* (delay slot executed only when the branch above is taken) */  // 0x006ca258: sw $s2, 8($s1)
    a0 = 7;                                                     // 0x006ca25c: addiu $a0, $zero, 7
    a1 = 0x64;                                                  // 0x006ca260: addiu $a1, $zero, 0x64
    a2 = 0x21;                                                  // 0x006ca264: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006ca268: move $a3, $zero
    t0 = 0;                                                     // 0x006ca26c: move $t0, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006ca270: jal 0x6d2f80
    s0 = 0;                                                     // 0x006ca274: move $s0, $zero
    goto label_0x6ca28c;                                        // 0x006ca278: b 0x6ca28c
    v0 = s0;                                                    // 0x006ca27c: move $v0, $s0
label_0x6ca280:
    *(uint32_t*)((s1) + 4) = v0;                                // 0x006ca280: sw $v0, 4($s1)
    *(uint32_t*)(s1) = s0;                                      // 0x006ca284: sw $s0, 0($s1)
label_0x6ca288:
    v0 = s0;                                                    // 0x006ca288: move $v0, $s0
label_0x6ca28c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006ca28c: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ca290: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ca294: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ca298: ld $s0, 0($sp)
    return;                                                     // 0x006ca29c: jr $ra
    sp = sp + 0x40;                                             // 0x006ca2a0: addiu $sp, $sp, 0x40
}