void func_00652900() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00652900: addiu $sp, $sp, -0x30
    v1 = 2;                                                     // 0x00652904: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00652908: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0065290c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00652910: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00652914: move $s0, $a0
    a0 = *(int8_t*)((a0) + 0xb50);                              // 0x00652918: lb $a0, 0xb50($a0)
    if (a0 == v1) goto label_0x6529b4;                          // 0x0065291c: beq $a0, $v1, 0x6529b4
    v1 = 1;                                                     // 0x00652920: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x652998;                          // 0x00652924: beq $a0, $v1, 0x652998
    /* nop */                                                   // 0x00652928: nop 
    if (a0 == 0) goto label_0x65293c;                           // 0x0065292c: beqz $a0, 0x65293c
    /* nop */                                                   // 0x00652930: nop 
    goto label_0x6529c8;                                        // 0x00652934: b 0x6529c8
    v1 = *(int32_t*)((s0) + 0xbbc);                             // 0x00652938: lw $v1, 0xbbc($s0)
label_0x65293c:
    v0 = 6;                                                     // 0x0065293c: addiu $v0, $zero, 6
    s1 = 0;                                                     // 0x00652940: move $s1, $zero
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00652944: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00652948: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0065294c: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00652950: sb $zero, 0xb($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x00652954: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x00652958: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0065295c: sw $zero, 0x4ec($s0)
label_0x652960:
    v0 = s1 & 0xff;                                             // 0x00652960: andi $v0, $s1, 0xff
    a1 = 0;                                                     // 0x00652964: move $a1, $zero
    v0 = v0 << 5;                                               // 0x00652968: sll $v0, $v0, 5
    a2 = 0x20;                                                  // 0x0065296c: addiu $a2, $zero, 0x20
    v0 = s0 + v0;                                               // 0x00652970: addu $v0, $s0, $v0
    func_00107c70();  // 107c70                                 // 0x00652974: jal 0x107c70
    a0 = v0 + 0x1e4;                                            // 0x00652978: addiu $a0, $v0, 0x1e4
    v1 = s1 + 1;                                                // 0x0065297c: addiu $v1, $s1, 1
    s1 = v1 & 0xff;                                             // 0x00652980: andi $s1, $v1, 0xff
    v1 = (s1 < 0xc) ? 1 : 0;                                    // 0x00652984: slti $v1, $s1, 0xc
    if (v1 != 0) goto label_0x652960;                           // 0x00652988: bnez $v1, 0x652960
    /* nop */                                                   // 0x0065298c: nop 
    goto label_0x6529c4;                                        // 0x00652990: b 0x6529c4
    /* nop */                                                   // 0x00652994: nop 
label_0x652998:
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x00652998: sb $v1, 1($s0)
    v0 = *(int8_t*)((s0) + 0xb50);                              // 0x0065299c: lb $v0, 0xb50($s0)
    v0 = v0 + 1;                                                // 0x006529a0: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xb50) = v0;                             // 0x006529a4: sb $v0, 0xb50($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006529a8: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006529ac: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006529b0: sb $zero, 0xb($s0)
label_0x6529b4:
    func_00652700();  // 652700                                 // 0x006529b4: jal 0x652700
    a0 = s0;                                                    // 0x006529b8: move $a0, $s0
    func_006528d0();  // 6528d0                                 // 0x006529bc: jal 0x6528d0
    a0 = s0;                                                    // 0x006529c0: move $a0, $s0
label_0x6529c4:
    v1 = *(int32_t*)((s0) + 0xbbc);                             // 0x006529c4: lw $v1, 0xbbc($s0)
label_0x6529c8:
    v1 = v1 & 2;                                                // 0x006529c8: andi $v1, $v1, 2
    if (v1 == 0) goto label_0x6529e0;                           // 0x006529cc: beqz $v1, 0x6529e0
    /* nop */                                                   // 0x006529d0: nop 
    v1 = *(uint16_t*)((s0) + 0x546);                            // 0x006529d4: lhu $v1, 0x546($s0)
    v1 = v1 | 0x40;                                             // 0x006529d8: ori $v1, $v1, 0x40
    *(uint16_t*)((s0) + 0x546) = v1;                            // 0x006529dc: sh $v1, 0x546($s0)
label_0x6529e0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006529e0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006529e4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006529e8: lq $s0, 0($sp)
    return;                                                     // 0x006529ec: jr $ra
    sp = sp + 0x30;                                             // 0x006529f0: addiu $sp, $sp, 0x30
}