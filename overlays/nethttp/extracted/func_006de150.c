void func_006de150() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006de150: addiu $sp, $sp, -0x50
    v0 = a0;                                                    // 0x006de154: move $v0, $a0
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006de158: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006de15c: sd $s2, 0x20($sp)
    s3 = a2;                                                    // 0x006de160: move $s3, $a2
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006de164: sd $ra, 0x40($sp)
    s2 = a1;                                                    // 0x006de168: move $s2, $a1
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006de16c: sd $s1, 0x10($sp)
    if (v0 != 0) goto label_0x6de194;                           // 0x006de170: bnez $v0, 0x6de194
    *(uint64_t*)(sp) = s0;                                      // 0x006de174: sd $s0, 0($sp)
    func_006de270();  // 6de270                                 // 0x006de178: jal 0x6de270
    /* nop */                                                   // 0x006de17c: nop 
    s1 = v0;                                                    // 0x006de180: move $s1, $v0
    if (s1 != 0) { a0 = *(int32_t*)((s2) + 4); goto label_0x6de19c; }  // 0x006de184: bnezl $s1, 0x6de19c
    /* (delay slot executed only when the branch above is taken) */  // 0x006de188: lw $a0, 4($s2)
    goto label_0x6de1f4;                                        // 0x006de18c: b 0x6de1f4
    v0 = 0;                                                     // 0x006de190: move $v0, $zero
label_0x6de194:
    s1 = v0;                                                    // 0x006de194: move $s1, $v0
    a0 = *(int32_t*)((s2) + 4);                                 // 0x006de198: lw $a0, 4($s2)
label_0x6de19c:
    if (a0 <= 0) goto label_0x6de1e0;                           // 0x006de19c: blez $a0, 0x6de1e0
    s0 = 0;                                                     // 0x006de1a0: move $s0, $zero
    v1 = *(int32_t*)((s2) + 0xc);                               // 0x006de1a4: lw $v1, 0xc($s2)
label_0x6de1a8:
    v0 = s0 << 2;                                               // 0x006de1a8: sll $v0, $s0, 2
    v0 = v0 + v1;                                               // 0x006de1ac: addu $v0, $v0, $v1
    a1 = *(int32_t*)(v0);                                       // 0x006de1b0: lw $a1, 0($v0)
    if (a1 == 0) { s0 = s0 + 1; goto label_0x6de1d4; }          // 0x006de1b4: beqzl $a1, 0x6de1d4
    /* (delay slot executed only when the branch above is taken) */  // 0x006de1b8: addiu $s0, $s0, 1
    a0 = s1;                                                    // 0x006de1bc: move $a0, $s1
    func_006de438();  // 6de438                                 // 0x006de1c0: jal 0x6de438
    a2 = s3;                                                    // 0x006de1c4: move $a2, $s3
    if (v0 != 0) goto label_0x6de1e8;                           // 0x006de1c8: bnez $v0, 0x6de1e8
    s0 = s0 + 1;                                                // 0x006de1cc: addiu $s0, $s0, 1
    a0 = *(int32_t*)((s2) + 4);                                 // 0x006de1d0: lw $a0, 4($s2)
label_0x6de1d4:
    v0 = (s0 < a0) ? 1 : 0;                                     // 0x006de1d4: slt $v0, $s0, $a0
    if (v0 != 0) { v1 = *(int32_t*)((s2) + 0xc); goto label_0x6de1a8; }  // 0x006de1d8: bnezl $v0, 0x6de1a8
    /* (delay slot executed only when the branch above is taken) */  // 0x006de1dc: lw $v1, 0xc($s2)
label_0x6de1e0:
    goto label_0x6de1f4;                                        // 0x006de1e0: b 0x6de1f4
    v0 = s1;                                                    // 0x006de1e4: move $v0, $s1
label_0x6de1e8:
    func_006de2c0();  // 6de2c0                                 // 0x006de1e8: jal 0x6de2c0
    a0 = s1;                                                    // 0x006de1ec: move $a0, $s1
    v0 = 0;                                                     // 0x006de1f0: move $v0, $zero
label_0x6de1f4:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006de1f4: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006de1f8: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006de1fc: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006de200: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006de204: ld $s0, 0($sp)
    return;                                                     // 0x006de208: jr $ra
    sp = sp + 0x50;                                             // 0x006de20c: addiu $sp, $sp, 0x50
}