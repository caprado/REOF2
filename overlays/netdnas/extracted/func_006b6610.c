void func_006b6610() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b6610: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006b6614: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b6618: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b661c: sd $s1, 8($sp)
    s1 = s0;                                                    // 0x006b6620: move $s1, $s0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b6624: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006b6628: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006b662c: sd $ra, 0x20($sp)
    func_006b2938();  // 6b2938                                 // 0x006b6630: jal 0x6b2938
    s2 = a1;                                                    // 0x006b6634: move $s2, $a1
    s1 = s1 + v0;                                               // 0x006b6638: addu $s1, $s1, $v0
    func_006b2a18();  // 6b2a18                                 // 0x006b663c: jal 0x6b2a18
    a0 = s1;                                                    // 0x006b6640: move $a0, $s1
    s1 = s1 + v0;                                               // 0x006b6644: addu $s1, $s1, $v0
    s3 = s1;                                                    // 0x006b6648: move $s3, $s1
    s1 = s1 + 0x80;                                             // 0x006b664c: addiu $s1, $s1, 0x80
    s1 = s1 - s0;                                               // 0x006b6650: subu $s1, $s1, $s0
    if (s2 != s1) goto label_0x6b6700;                          // 0x006b6654: bne $s2, $s1, 0x6b6700
    v0 = -0x6a;                                                 // 0x006b6658: addiu $v0, $zero, -0x6a
    s2 = 0x73 << 16;                                            // 0x006b665c: lui $s2, 0x73
    s0 = 0x0072ff30;  // s2 + -0xd0                             // 0x006b6660: addiu $s0, $s2, -0xd0
    v0 = 1 << 16;                                               // 0x006b6664: lui $v0, 1
    v0 = v0 + s0;                                               // 0x006b6668: addu $v0, $v0, $s0
    v0 = *(int32_t*)((v0) + 0x738);                             // 0x006b666c: lw $v0, 0x738($v0)
    if (v0 < 0) { a0 = 0x0072ff30;  // s2 + -0xd0 goto label_0x6b66d4; }  // 0x006b6670: bltzl $v0, 0x6b66d4
    /* (delay slot executed only when the branch above is taken) */  // 0x006b6674: addiu $a0, $s2, -0xd0
    func_00717000();  // 717000                                 // 0x006b6678: jal 0x717000
    /* nop */                                                   // 0x006b667c: nop 
    v1 = v0;                                                    // 0x006b6680: move $v1, $v0
    if (v1 < 0) { s0 = *(int64_t*)(sp); goto label_0x6b6704; }  // 0x006b6684: bltzl $v1, 0x6b6704
    /* (delay slot executed only when the branch above is taken) */  // 0x006b6688: ld $s0, 0($sp)
    if (v1 == 0) goto label_0x6b66b8;                           // 0x006b668c: beqz $v1, 0x6b66b8
    /* nop */                                                   // 0x006b6690: nop 
    a0 = 1 << 16;                                               // 0x006b6694: lui $a0, 1
    a0 = 0x00010534;  // a0 | 0x534                             // 0x006b6698: ori $a0, $a0, 0x534
    func_00716f18();  // 716f18                                 // 0x006b669c: jal 0x716f18
    a0 = a0 + s0;                                               // 0x006b66a0: addu $a0, $a0, $s0
    if (v0 >= 0) goto label_0x6b66d4;                           // 0x006b66a4: bgez $v0, 0x6b66d4
    a0 = 0x0072ff30;  // s2 + -0xd0                             // 0x006b66a8: addiu $a0, $s2, -0xd0
    goto label_0x6b6704;                                        // 0x006b66ac: b 0x6b6704
    s0 = *(int64_t*)(sp);                                       // 0x006b66b0: ld $s0, 0($sp)
    /* nop */                                                   // 0x006b66b4: nop 
label_0x6b66b8:
    a1 = 1 << 16;                                               // 0x006b66b8: lui $a1, 1
    a1 = 0x00010534;  // a1 | 0x534                             // 0x006b66bc: ori $a1, $a1, 0x534
    a1 = a1 + s0;                                               // 0x006b66c0: addu $a1, $a1, $s0
    func_007171d0();  // 7171d0                                 // 0x006b66c4: jal 0x7171d0
    a0 = s3;                                                    // 0x006b66c8: move $a0, $s3
    if (v0 < 0) goto label_0x6b6700;                            // 0x006b66cc: bltz $v0, 0x6b6700
    a0 = 0x0072ff30;  // s2 + -0xd0                             // 0x006b66d0: addiu $a0, $s2, -0xd0
label_0x6b66d4:
    v1 = 1 << 16;                                               // 0x006b66d4: lui $v1, 1
    v1 = v1 + a0;                                               // 0x006b66d8: addu $v1, $v1, $a0
    v1 = *(int32_t*)((v1) + 0x6b8);                             // 0x006b66dc: lw $v1, 0x6b8($v1)
    v0 = v1 & 1;                                                // 0x006b66e0: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x6b66fc;                           // 0x006b66e4: beqz $v0, 0x6b66fc
    v0 = -2;                                                    // 0x006b66e8: addiu $v0, $zero, -2
    v0 = v1 & v0;                                               // 0x006b66ec: and $v0, $v1, $v0
    at = 1 << 16;                                               // 0x006b66f0: lui $at, 1
    at = at + a0;                                               // 0x006b66f4: addu $at, $at, $a0
    *(uint32_t*)((at) + 0x6b8) = v0;                            // 0x006b66f8: sw $v0, 0x6b8($at)
label_0x6b66fc:
    v0 = s1;                                                    // 0x006b66fc: move $v0, $s1
label_0x6b6700:
    s0 = *(int64_t*)(sp);                                       // 0x006b6700: ld $s0, 0($sp)
label_0x6b6704:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b6704: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b6708: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006b670c: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006b6710: ld $ra, 0x20($sp)
    return;                                                     // 0x006b6714: jr $ra
    sp = sp + 0x30;                                             // 0x006b6718: addiu $sp, $sp, 0x30
}