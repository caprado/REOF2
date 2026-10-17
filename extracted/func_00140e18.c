void func_00140e18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00140e18: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00140e1c: sd $s1, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00140e20: sd $s2, 0x20($sp)
    s2 = 0;                                                     // 0x00140e24: move $s2, $zero
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x00140e28: sd $s3, 0x28($sp)
    s3 = 0;                                                     // 0x00140e2c: move $s3, $zero
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x00140e30: sd $s5, 0x38($sp)
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x00140e34: sd $s6, 0x40($sp)
    s6 = a1;                                                    // 0x00140e38: move $s6, $a1
    *(uint64_t*)((sp) + 0x48) = s7;                             // 0x00140e3c: sd $s7, 0x48($sp)
    s7 = 1;                                                     // 0x00140e40: addiu $s7, $zero, 1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00140e44: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x00140e48: sd $s4, 0x30($sp)
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x00140e4c: sd $ra, 0x50($sp)
    func_0013ef18();  // 13ef18                                 // 0x00140e50: jal 0x13ef18
    s5 = s6 + 0x10;                                             // 0x00140e54: addiu $s5, $s6, 0x10
    v0 = 0x21 << 16;                                            // 0x00140e58: lui $v0, 0x21
    s1 = 0x00210090;  // v0 + 0x90                              // 0x00140e5c: addiu $s1, $v0, 0x90
label_0x140e60:
    v0 = *(int8_t*)(s1);                                        // 0x00140e60: lb $v0, 0($s1)
    if (v0 != s7) { s3 = s3 + 1; goto label_0x140ee4; }         // 0x00140e64: bnel $v0, $s7, 0x140ee4
    /* (delay slot executed only when the branch above is taken) */  // 0x00140e68: addiu $s3, $s3, 1
    v0 = s2 << 4;                                               // 0x00140e6c: sll $v0, $s2, 4
    s4 = 0x80;                                                  // 0x00140e70: addiu $s4, $zero, 0x80
    goto label_0x140eb0;                                        // 0x00140e74: b 0x140eb0
    s0 = v0 + s5;                                               // 0x00140e78: addu $s0, $v0, $s5
    /* nop */                                                   // 0x00140e7c: nop 
label_0x140e80:
    s2 = s2 + 1;                                                // 0x00140e80: addiu $s2, $s2, 1
    v0 = *(uint8_t*)((s1) + 0xc);                               // 0x00140e84: lbu $v0, 0xc($s1)
    v1 = *(int32_t*)((s1) + 0x10);                              // 0x00140e88: lw $v1, 0x10($s1)
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x00140e8c: sb $v0, 1($s0)
    *(uint32_t*)((s0) + 4) = v1;                                // 0x00140e90: sw $v1, 4($s0)
    v0 = *(uint16_t*)((s1) + 2);                                // 0x00140e94: lhu $v0, 2($s1)
    /* ldl $v1, 7($sp) */                                       // 0x00140e98: ldl $v1, 7($sp)
    /* ldr $v1, 0($sp) */                                       // 0x00140e9c: ldr $v1, 0($sp)
    /* sdl $v1, 0xf($s0) */                                     // 0x00140ea0: sdl $v1, 0xf($s0)
    /* sdr $v1, 8($s0) */                                       // 0x00140ea4: sdr $v1, 8($s0)
    *(uint16_t*)((s0) + 2) = v0;                                // 0x00140ea8: sh $v0, 2($s0)
    s0 = s0 + 0x10;                                             // 0x00140eac: addiu $s0, $s0, 0x10
label_0x140eb0:
    if (s2 == s4) goto label_0x140ef0;                          // 0x00140eb0: beq $s2, $s4, 0x140ef0
    a2 = 0x7fff << 16;                                          // 0x00140eb4: lui $a2, 0x7fff
    a0 = *(int32_t*)((s1) + 4);                                 // 0x00140eb8: lw $a0, 4($s1)
    a1 = *(int32_t*)((s1) + 0xc);                               // 0x00140ebc: lw $a1, 0xc($s1)
    a2 = 0x7fffffff;  // a2 | 0xffff                            // 0x00140ec0: ori $a2, $a2, 0xffff
    v1 = *(int32_t*)(a0);                                       // 0x00140ec4: lw $v1, 0($a0)
    v0 = *(int32_t*)((v1) + 0x18);                              // 0x00140ec8: lw $v0, 0x18($v1)
    /* call function at address in v0 */                        // 0x00140ecc: jalr $v0
    a3 = sp;                                                    // 0x00140ed0: move $a3, $sp
    v1 = *(int32_t*)((sp) + 4);                                 // 0x00140ed4: lw $v1, 4($sp)
    if (v1 != 0) { *(uint8_t*)(s0) = 0; goto label_0x140e80; }  // 0x00140ed8: bnezl $v1, 0x140e80
    /* (delay slot executed only when the branch above is taken) */  // 0x00140edc: sb $zero, 0($s0)
    s3 = s3 + 1;                                                // 0x00140ee0: addiu $s3, $s3, 1
label_0x140ee4:
    v0 = (s3 < 0x20) ? 1 : 0;                                   // 0x00140ee4: slti $v0, $s3, 0x20
    if (v0 != 0) goto label_0x140e60;                           // 0x00140ee8: bnez $v0, 0x140e60
    s1 = s1 + 0x14;                                             // 0x00140eec: addiu $s1, $s1, 0x14
label_0x140ef0:
    func_0013ef30();  // 13ef30                                 // 0x00140ef0: jal 0x13ef30
    /* nop */                                                   // 0x00140ef4: nop 
    *(uint32_t*)(s6) = s2;                                      // 0x00140ef8: sw $s2, 0($s6)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00140efc: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00140f00: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00140f04: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x00140f08: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x00140f0c: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x00140f10: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x00140f14: ld $s6, 0x40($sp)
    s7 = *(int64_t*)((sp) + 0x48);                              // 0x00140f18: ld $s7, 0x48($sp)
    ra = *(int64_t*)((sp) + 0x50);                              // 0x00140f1c: ld $ra, 0x50($sp)
    return;                                                     // 0x00140f20: jr $ra
    sp = sp + 0x60;                                             // 0x00140f24: addiu $sp, $sp, 0x60
}