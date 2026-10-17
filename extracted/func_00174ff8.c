void func_00174ff8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00174ff8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00174ffc: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00175000: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00175004: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x00175008: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0017500c: sd $s2, 0x10($sp)
    s2 = a2;                                                    // 0x00175010: move $s2, $a2
    if (s0 != 0) goto label_0x175040;                           // 0x00175014: bnez $s0, 0x175040
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00175018: sd $ra, 0x18($sp)
    a0 = s1;                                                    // 0x0017501c: move $a0, $s1
    func_001750b0();  // 1750b0                                 // 0x00175020: jal 0x1750b0
    a1 = s2;                                                    // 0x00175024: move $a1, $s2
    v0 = s1 << 2;                                               // 0x00175028: sll $v0, $s1, 2
    at = 0x21 << 16;                                            // 0x0017502c: lui $at, 0x21
    at = at + v0;                                               // 0x00175030: addu $at, $at, $v0
    *(uint32_t*)((at) + 0x5588) = s2;                           // 0x00175034: sw $s2, 0x5588($at)
    goto label_0x175094;                                        // 0x00175038: b 0x175094
    s0 = *(int64_t*)(sp);                                       // 0x0017503c: ld $s0, 0($sp)
label_0x175040:
    func_00169af0();  // 169af0                                 // 0x00175040: jal 0x169af0
    /* nop */                                                   // 0x00175044: nop 
    a1 = 0xff00 << 16;                                          // 0x00175048: lui $a1, 0xff00
    if (v0 == 0) goto label_0x175070;                           // 0x0017504c: beqz $v0, 0x175070
    a0 = 0;                                                     // 0x00175050: move $a0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x00175054: ld $s0, 0($sp)
    a1 = 0xff000112;  // a1 | 0x112                             // 0x00175058: ori $a1, $a1, 0x112
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017505c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00175060: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00175064: ld $ra, 0x18($sp)
    return func_001698d0();  // Tail call                       // 0x00175068: j 0x1698d0
    sp = sp + 0x20;                                             // 0x0017506c: addiu $sp, $sp, 0x20
label_0x175070:
    a0 = s0;                                                    // 0x00175070: move $a0, $s0
    a1 = s1;                                                    // 0x00175074: move $a1, $s1
    func_00175120();  // 175120                                 // 0x00175078: jal 0x175120
    a2 = s2;                                                    // 0x0017507c: move $a2, $s2
    a0 = s0;                                                    // 0x00175080: move $a0, $s0
    a1 = s1;                                                    // 0x00175084: move $a1, $s1
    func_00175170();  // 175170                                 // 0x00175088: jal 0x175170
    a2 = s2;                                                    // 0x0017508c: move $a2, $s2
    s0 = *(int64_t*)(sp);                                       // 0x00175090: ld $s0, 0($sp)
label_0x175094:
    v0 = 0;                                                     // 0x00175094: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00175098: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017509c: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x001750a0: ld $ra, 0x18($sp)
    return;                                                     // 0x001750a4: jr $ra
    sp = sp + 0x20;                                             // 0x001750a8: addiu $sp, $sp, 0x20
}