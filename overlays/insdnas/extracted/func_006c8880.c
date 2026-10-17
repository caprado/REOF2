void func_006c8880() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006c8880: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x006c8884: sd $s3, 0x28($sp)
    s3 = a0;                                                    // 0x006c8888: move $s3, $a0
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x006c888c: sd $s4, 0x30($sp)
    s4 = s3 + 0xc;                                              // 0x006c8890: addiu $s4, $s3, 0xc
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c8894: sd $s2, 0x20($sp)
    s2 = s3 + 0x18;                                             // 0x006c8898: addiu $s2, $s3, 0x18
    a0 = s4;                                                    // 0x006c889c: move $a0, $s4
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006c88a0: sd $s1, 0x18($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006c88a4: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x006c88a8: sd $ra, 0x38($sp)
    func_006bed70();  // 6bed70                                 // 0x006c88ac: jal 0x6bed70
    s1 = a1;                                                    // 0x006c88b0: move $s1, $a1
    func_006bed70();  // 6bed70                                 // 0x006c88b4: jal 0x6bed70
    a0 = s2;                                                    // 0x006c88b8: move $a0, $s2
    func_006bed70();  // 6bed70                                 // 0x006c88bc: jal 0x6bed70
    a0 = sp;                                                    // 0x006c88c0: move $a0, $sp
    goto label_0x6c8918;                                        // 0x006c88c4: b 0x6c8918
    *(uint32_t*)((s3) + 4) = 0;                                 // 0x006c88c8: sw $zero, 4($s3)
    /* nop */                                                   // 0x006c88cc: nop 
label_0x6c88d0:
    func_006bd188();  // 6bd188                                 // 0x006c88d0: jal 0x6bd188
    a1 = sp;                                                    // 0x006c88d4: move $a1, $sp
    if (v0 == 0) { s0 = 0x11; goto label_0x6c8964; }            // 0x006c88d8: beqzl $v0, 0x6c8964
    /* (delay slot executed only when the branch above is taken) */  // 0x006c88dc: addiu $s0, $zero, 0x11
    func_006bd768();  // 6bd768                                 // 0x006c88e0: jal 0x6bd768
    a0 = s4;                                                    // 0x006c88e4: move $a0, $s4
    a0 = v0 + 7;                                                // 0x006c88e8: addiu $a0, $v0, 7
    v0 = v0 + 0xe;                                              // 0x006c88ec: addiu $v0, $v0, 0xe
    v1 = (a0 < 0) ? 1 : 0;                                      // 0x006c88f0: slti $v1, $a0, 0
    if (v1 != 0) a0 = v0;                                       // 0x006c88f4: movn $a0, $v0, $v1
    a0 = a0 >> 3;                                               // 0x006c88f8: sra $a0, $a0, 3
    func_006c8dc8();  // 6c8dc8                                 // 0x006c88fc: jal 0x6c8dc8
    *(uint32_t*)(s3) = a0;                                      // 0x006c8900: sw $a0, 0($s3)
    if (v0 == 0) goto label_0x6c8980;                           // 0x006c8904: beqz $v0, 0x6c8980
    *(uint32_t*)((s3) + 4) = v0;                                // 0x006c8908: sw $v0, 4($s3)
    goto label_0x6c8964;                                        // 0x006c890c: b 0x6c8964
    *(uint32_t*)((s3) + 8) = 0;                                 // 0x006c8910: sw $zero, 8($s3)
    /* nop */                                                   // 0x006c8914: nop 
label_0x6c8918:
    a0 = *(int32_t*)(s1);                                       // 0x006c8918: lw $a0, 0($s1)
    a2 = s4;                                                    // 0x006c891c: move $a2, $s4
    func_006bd9a0();  // 6bd9a0                                 // 0x006c8920: jal 0x6bd9a0
    a1 = *(int32_t*)((s1) + 4);                                 // 0x006c8924: lw $a1, 4($s1)
    s0 = v0;                                                    // 0x006c8928: move $s0, $v0
    if (s0 != 0) goto label_0x6c8964;                           // 0x006c892c: bnez $s0, 0x6c8964
    a2 = s2;                                                    // 0x006c8930: move $a2, $s2
    a1 = *(int32_t*)((s1) + 0xc);                               // 0x006c8934: lw $a1, 0xc($s1)
    func_006bd9a0();  // 6bd9a0                                 // 0x006c8938: jal 0x6bd9a0
    a0 = *(int32_t*)((s1) + 8);                                 // 0x006c893c: lw $a0, 8($s1)
    s0 = v0;                                                    // 0x006c8940: move $s0, $v0
    if (s0 != 0) goto label_0x6c8964;                           // 0x006c8944: bnez $s0, 0x6c8964
    /* nop */                                                   // 0x006c8948: nop 
    a0 = 1;                                                     // 0x006c894c: addiu $a0, $zero, 1
    func_006bddd8();  // 6bddd8                                 // 0x006c8950: jal 0x6bddd8
    a1 = sp;                                                    // 0x006c8954: move $a1, $sp
    s0 = v0;                                                    // 0x006c8958: move $s0, $v0
    if (s0 == 0) { a0 = s2; goto label_0x6c88d0; }              // 0x006c895c: beqzl $s0, 0x6c88d0
    /* (delay slot executed only when the branch above is taken) */  // 0x006c8960: move $a0, $s2
label_0x6c8964:
    func_006bed80();  // 6bed80                                 // 0x006c8964: jal 0x6bed80
    a0 = sp;                                                    // 0x006c8968: move $a0, $sp
    if (s0 != 0) goto label_0x6c8988;                           // 0x006c896c: bnez $s0, 0x6c8988
    v0 = 0;                                                     // 0x006c8970: move $v0, $zero
    goto label_0x6c8994;                                        // 0x006c8974: b 0x6c8994
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006c8978: ld $s0, 0x10($sp)
    /* nop */                                                   // 0x006c897c: nop 
label_0x6c8980:
    goto label_0x6c8964;                                        // 0x006c8980: b 0x6c8964
    s0 = 0x10;                                                  // 0x006c8984: addiu $s0, $zero, 0x10
label_0x6c8988:
    func_006b5b18();  // 6b5b18                                 // 0x006c8988: jal 0x6b5b18
    a0 = s0;                                                    // 0x006c898c: move $a0, $s0
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006c8990: ld $s0, 0x10($sp)
label_0x6c8994:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006c8994: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c8998: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x006c899c: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x006c89a0: ld $s4, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x006c89a4: ld $ra, 0x38($sp)
    return;                                                     // 0x006c89a8: jr $ra
    sp = sp + 0x40;                                             // 0x006c89ac: addiu $sp, $sp, 0x40
}