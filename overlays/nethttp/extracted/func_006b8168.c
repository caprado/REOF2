void func_006b8168() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006b8168: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006b816c: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006b8170: sd $ra, 0x50($sp)
    s3 = a0;                                                    // 0x006b8174: move $s3, $a0
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006b8178: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b817c: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006b8180: sd $s1, 0x10($sp)
    if (s3 == 0) goto label_0x6b81dc;                           // 0x006b8184: beqz $s3, 0x6b81dc
    *(uint64_t*)(sp) = s0;                                      // 0x006b8188: sd $s0, 0($sp)
    s0 = *(int32_t*)((s3) + 0x14);                              // 0x006b818c: lw $s0, 0x14($s3)
    if (s0 == 0) goto label_0x6b81bc;                           // 0x006b8190: beqz $s0, 0x6b81bc
    s1 = 0;                                                     // 0x006b8194: move $s1, $zero
    s4 = 0x71 << 16;                                            // 0x006b8198: lui $s4, 0x71
    /* nop */                                                   // 0x006b819c: nop 
label_0x6b81a0:
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006b81a0: lw $a0, 8($s0)
    func_006b3b90();  // 6b3b90                                 // 0x006b81a4: jal 0x6b3b90
    a1 = s4 + -0x6690;                                          // 0x006b81a8: addiu $a1, $s4, -0x6690
    v1 = s1 + 1;                                                // 0x006b81ac: addiu $v1, $s1, 1
    s0 = *(int32_t*)(s0);                                       // 0x006b81b0: lw $s0, 0($s0)
    if (s0 != 0) goto label_0x6b81a0;                           // 0x006b81b4: bnez $s0, 0x6b81a0
    if (v0 == 0) s1 = v1;                                       // 0x006b81b8: movz $s1, $v1, $v0
label_0x6b81bc:
    if (s1 == 0) goto label_0x6b8238;                           // 0x006b81bc: beqz $s1, 0x6b8238
    v0 = 0;                                                     // 0x006b81c0: move $v0, $zero
    a0 = s1 + 1;                                                // 0x006b81c4: addiu $a0, $s1, 1
    func_006b97c0();  // 6b97c0                                 // 0x006b81c8: jal 0x6b97c0
    a0 = a0 << 2;                                               // 0x006b81cc: sll $a0, $a0, 2
    s2 = v0;                                                    // 0x006b81d0: move $s2, $v0
    if (s2 != 0) goto label_0x6b81e4;                           // 0x006b81d4: bnez $s2, 0x6b81e4
    v0 = s1 << 2;                                               // 0x006b81d8: sll $v0, $s1, 2
label_0x6b81dc:
    goto label_0x6b8238;                                        // 0x006b81dc: b 0x6b8238
    v0 = 0;                                                     // 0x006b81e0: move $v0, $zero
label_0x6b81e4:
    s0 = *(int32_t*)((s3) + 0x14);                              // 0x006b81e4: lw $s0, 0x14($s3)
    v0 = v0 + s2;                                               // 0x006b81e8: addu $v0, $v0, $s2
    s1 = 0;                                                     // 0x006b81ec: move $s1, $zero
    if (s0 == 0) goto label_0x6b8234;                           // 0x006b81f0: beqz $s0, 0x6b8234
    *(uint32_t*)(v0) = 0;                                       // 0x006b81f4: sw $zero, 0($v0)
    s4 = 0x71 << 16;                                            // 0x006b81f8: lui $s4, 0x71
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006b81fc: lw $a0, 8($s0)
label_0x6b8200:
    func_006b3b90();  // 6b3b90                                 // 0x006b8200: jal 0x6b3b90
    a1 = s4 + -0x6690;                                          // 0x006b8204: addiu $a1, $s4, -0x6690
    if (v0 != 0) { s0 = *(int32_t*)(s0); goto label_0x6b822c; } // 0x006b8208: bnezl $v0, 0x6b822c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b820c: lw $s0, 0($s0)
    func_006b3910();  // 6b3910                                 // 0x006b8210: jal 0x6b3910
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006b8214: lw $a0, 0xc($s0)
    v1 = s1 << 2;                                               // 0x006b8218: sll $v1, $s1, 2
    v1 = v1 + s2;                                               // 0x006b821c: addu $v1, $v1, $s2
    s1 = s1 + 1;                                                // 0x006b8220: addiu $s1, $s1, 1
    *(uint32_t*)(v1) = v0;                                      // 0x006b8224: sw $v0, 0($v1)
    s0 = *(int32_t*)(s0);                                       // 0x006b8228: lw $s0, 0($s0)
label_0x6b822c:
    if (s0 != 0) { a0 = *(int32_t*)((s0) + 8); goto label_0x6b8200; }  // 0x006b822c: bnezl $s0, 0x6b8200
    /* (delay slot executed only when the branch above is taken) */  // 0x006b8230: lw $a0, 8($s0)
label_0x6b8234:
    v0 = s2;                                                    // 0x006b8234: move $v0, $s2
label_0x6b8238:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006b8238: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006b823c: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006b8240: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b8244: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006b8248: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b824c: ld $s0, 0($sp)
    return;                                                     // 0x006b8250: jr $ra
    sp = sp + 0x60;                                             // 0x006b8254: addiu $sp, $sp, 0x60
}