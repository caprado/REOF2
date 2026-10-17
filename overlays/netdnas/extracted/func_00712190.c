void func_00712190() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00712190: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x00712194: sd $s3, 0x18($sp)
    s3 = a0;                                                    // 0x00712198: move $s3, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x0071219c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x007121a0: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x007121a4: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x007121a8: sd $ra, 0x20($sp)
    a1 = *(int32_t*)(s3);                                       // 0x007121ac: lw $a1, 0($s3)
    if (a1 == 0) goto label_0x71223c;                           // 0x007121b0: beqz $a1, 0x71223c
    a2 = 0;                                                     // 0x007121b4: move $a2, $zero
    s2 = *(int32_t*)(a1);                                       // 0x007121b8: lw $s2, 0($a1)
    if (s2 == 0) goto label_0x7121f0;                           // 0x007121bc: beqz $s2, 0x7121f0
    a0 = 0;                                                     // 0x007121c0: move $a0, $zero
    a2 = a2 + 1;                                                // 0x007121c4: addiu $a2, $a2, 1
label_0x7121c8:
    a0 = a2 << 2;                                               // 0x007121c8: sll $a0, $a2, 2
    v0 = a0 + a1;                                               // 0x007121cc: addu $v0, $a0, $a1
    v1 = *(int32_t*)(v0);                                       // 0x007121d0: lw $v1, 0($v0)
    /* nop */                                                   // 0x007121d4: nop 
    /* nop */                                                   // 0x007121d8: nop 
    if (v1 != 0) { a2 = a2 + 1; goto label_0x7121c8; }          // 0x007121dc: bnezl $v1, 0x7121c8
    /* (delay slot executed only when the branch above is taken) */  // 0x007121e0: addiu $a2, $a2, 1
    goto label_0x7121f4;                                        // 0x007121e4: b 0x7121f4
    v0 = a1 + a0;                                               // 0x007121e8: addu $v0, $a1, $a0
    /* nop */                                                   // 0x007121ec: nop 
label_0x7121f0:
    v0 = a1 + a0;                                               // 0x007121f0: addu $v0, $a1, $a0
label_0x7121f4:
    v1 = 0x74 << 16;                                            // 0x007121f4: lui $v1, 0x74
    s2 = *(int32_t*)((v0) + -4);                                // 0x007121f8: lw $s2, -4($v0)
    v1 = 0x00746780;  // v1 + 0x6780                            // 0x007121fc: addiu $v1, $v1, 0x6780
    v0 = *(int32_t*)(s2);                                       // 0x00712200: lw $v0, 0($s2)
    if (v0 != v1) goto label_0x712240;                          // 0x00712204: bne $v0, $v1, 0x712240
    s0 = *(int64_t*)(sp);                                       // 0x00712208: ld $s0, 0($sp)
    s0 = *(int32_t*)((s2) + 0x10);                              // 0x0071220c: lw $s0, 0x10($s2)
    s1 = *(int32_t*)((s0) + 0x1c);                              // 0x00712210: lw $s1, 0x1c($s0)
    func_0070b778();  // 70b778                                 // 0x00712214: jal 0x70b778
    a0 = s0;                                                    // 0x00712218: move $a0, $s0
    v0 = *(int32_t*)((s1) + 0x14);                              // 0x0071221c: lw $v0, 0x14($s1)
    /* call function at address in v0 */                        // 0x00712220: jalr $v0
    a0 = *(int32_t*)((s0) + 0x20);                              // 0x00712224: lw $a0, 0x20($s0)
    func_007143c0();  // 7143c0                                 // 0x00712228: jal 0x7143c0
    a0 = *(int32_t*)((s2) + 0x10);                              // 0x0071222c: lw $a0, 0x10($s2)
    func_007143c0();  // 7143c0                                 // 0x00712230: jal 0x7143c0
    a0 = s2;                                                    // 0x00712234: move $a0, $s2
    *(uint32_t*)(s3) = 0;                                       // 0x00712238: sw $zero, 0($s3)
label_0x71223c:
    s0 = *(int64_t*)(sp);                                       // 0x0071223c: ld $s0, 0($sp)
label_0x712240:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00712240: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00712244: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00712248: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0071224c: ld $ra, 0x20($sp)
    return;                                                     // 0x00712250: jr $ra
    sp = sp + 0x30;                                             // 0x00712254: addiu $sp, $sp, 0x30
}