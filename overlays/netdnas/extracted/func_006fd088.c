void func_006fd088() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006fd088: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006fd08c: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006fd090: sd $s2, 0x20($sp)
    s3 = a0;                                                    // 0x006fd094: move $s3, $a0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fd098: sd $s1, 0x10($sp)
    s2 = 0;                                                     // 0x006fd09c: move $s2, $zero
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006fd0a0: sd $ra, 0x40($sp)
    s1 = a1;                                                    // 0x006fd0a4: move $s1, $a1
    if (s3 == 0) goto label_0x6fd0c0;                           // 0x006fd0a8: beqz $s3, 0x6fd0c0
    *(uint64_t*)(sp) = s0;                                      // 0x006fd0ac: sd $s0, 0($sp)
    func_006d9bb8();  // 6d9bb8                                 // 0x006fd0b0: jal 0x6d9bb8
    /* nop */                                                   // 0x006fd0b4: nop 
    if (v0 == 0) goto label_0x6fd194;                           // 0x006fd0b8: beqz $v0, 0x6fd194
    v0 = 1;                                                     // 0x006fd0bc: addiu $v0, $zero, 1
label_0x6fd0c0:
    goto label_0x6fd0cc;                                        // 0x006fd0c0: b 0x6fd0cc
    s0 = 0;                                                     // 0x006fd0c4: move $s0, $zero
label_0x6fd0c8:
    s0 = s0 + 1;                                                // 0x006fd0c8: addiu $s0, $s0, 1
label_0x6fd0cc:
    v0 = *(int32_t*)(s1);                                       // 0x006fd0cc: lw $v0, 0($s1)
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x006fd0d0: slt $v0, $s0, $v0
    if (v0 == 0) goto label_0x6fd108;                           // 0x006fd0d4: beqz $v0, 0x6fd108
    v0 = s0 << 2;                                               // 0x006fd0d8: sll $v0, $s0, 2
    v1 = *(int32_t*)((s1) + 4);                                 // 0x006fd0dc: lw $v1, 4($s1)
    v0 = v0 + v1;                                               // 0x006fd0e0: addu $v0, $v0, $v1
    func_006fbf38();  // 6fbf38                                 // 0x006fd0e4: jal 0x6fbf38
    a0 = *(int32_t*)(v0);                                       // 0x006fd0e8: lw $a0, 0($v0)
    s2 = v0;                                                    // 0x006fd0ec: move $s2, $v0
    if (s2 == 0) goto label_0x6fd130;                           // 0x006fd0f0: beqz $s2, 0x6fd130
    a0 = 0xb;                                                   // 0x006fd0f4: addiu $a0, $zero, 0xb
    func_006d9bb8();  // 6d9bb8                                 // 0x006fd0f8: jal 0x6d9bb8
    a0 = s2;                                                    // 0x006fd0fc: move $a0, $s2
    if (v0 != 0) { s2 = 0; goto label_0x6fd0c8; }               // 0x006fd100: bnezl $v0, 0x6fd0c8
    /* (delay slot executed only when the branch above is taken) */  // 0x006fd104: move $s2, $zero
label_0x6fd108:
    if (s2 != 0) goto label_0x6fd14c;                           // 0x006fd108: bnez $s2, 0x6fd14c
    s0 = s0 + -1;                                               // 0x006fd10c: addiu $s0, $s0, -1
    a0 = 0xb;                                                   // 0x006fd110: addiu $a0, $zero, 0xb
    a1 = 0xdf;                                                  // 0x006fd114: addiu $a1, $zero, 0xdf
    a2 = 0xa1;                                                  // 0x006fd118: addiu $a2, $zero, 0xa1
    a3 = 0;                                                     // 0x006fd11c: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006fd120: jal 0x6d2f80
    t0 = 0;                                                     // 0x006fd124: move $t0, $zero
    goto label_0x6fd194;                                        // 0x006fd128: b 0x6fd194
    v0 = 0;                                                     // 0x006fd12c: move $v0, $zero
label_0x6fd130:
    a1 = 0xdf;                                                  // 0x006fd130: addiu $a1, $zero, 0xdf
    a2 = 0xa2;                                                  // 0x006fd134: addiu $a2, $zero, 0xa2
    a3 = 0;                                                     // 0x006fd138: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006fd13c: jal 0x6d2f80
    t0 = 0;                                                     // 0x006fd140: move $t0, $zero
    goto label_0x6fd194;                                        // 0x006fd144: b 0x6fd194
    v0 = 0;                                                     // 0x006fd148: move $v0, $zero
label_0x6fd14c:
    if (s0 < 0) goto label_0x6fd180;                            // 0x006fd14c: bltz $s0, 0x6fd180
    /* nop */                                                   // 0x006fd150: nop 
    v1 = *(int32_t*)((s1) + 4);                                 // 0x006fd154: lw $v1, 4($s1)
label_0x6fd158:
    v0 = s0 << 2;                                               // 0x006fd158: sll $v0, $s0, 2
    s0 = s0 + -1;                                               // 0x006fd15c: addiu $s0, $s0, -1
    v0 = v0 + v1;                                               // 0x006fd160: addu $v0, $v0, $v1
    func_006fbf38();  // 6fbf38                                 // 0x006fd164: jal 0x6fbf38
    a0 = *(int32_t*)(v0);                                       // 0x006fd168: lw $a0, 0($v0)
    a0 = v0;                                                    // 0x006fd16c: move $a0, $v0
    func_006d9a80();  // 6d9a80                                 // 0x006fd170: jal 0x6d9a80
    a1 = s2;                                                    // 0x006fd174: move $a1, $s2
    if (s0 >= 0) { v1 = *(int32_t*)((s1) + 4); goto label_0x6fd158; }  // 0x006fd178: bgezl $s0, 0x6fd158
    /* (delay slot executed only when the branch above is taken) */  // 0x006fd17c: lw $v1, 4($s1)
label_0x6fd180:
    if (s3 == 0) goto label_0x6fd190;                           // 0x006fd180: beqz $s3, 0x6fd190
    a0 = s3;                                                    // 0x006fd184: move $a0, $s3
    func_006d9a80();  // 6d9a80                                 // 0x006fd188: jal 0x6d9a80
    a1 = s2;                                                    // 0x006fd18c: move $a1, $s2
label_0x6fd190:
    v0 = 1;                                                     // 0x006fd190: addiu $v0, $zero, 1
label_0x6fd194:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006fd194: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006fd198: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006fd19c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fd1a0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fd1a4: ld $s0, 0($sp)
    return;                                                     // 0x006fd1a8: jr $ra
    sp = sp + 0x50;                                             // 0x006fd1ac: addiu $sp, $sp, 0x50
}