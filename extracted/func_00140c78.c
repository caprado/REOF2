void func_00140c78() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00140c78: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00140c7c: sd $s1, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00140c80: sd $s2, 0x20($sp)
    s2 = 0;                                                     // 0x00140c84: move $s2, $zero
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x00140c88: sd $s3, 0x28($sp)
    s3 = 0;                                                     // 0x00140c8c: move $s3, $zero
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x00140c90: sd $s5, 0x38($sp)
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x00140c94: sd $s6, 0x40($sp)
    s6 = a1;                                                    // 0x00140c98: move $s6, $a1
    *(uint64_t*)((sp) + 0x48) = s7;                             // 0x00140c9c: sd $s7, 0x48($sp)
    s7 = 1;                                                     // 0x00140ca0: addiu $s7, $zero, 1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00140ca4: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x00140ca8: sd $s4, 0x30($sp)
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x00140cac: sd $ra, 0x50($sp)
    func_0013ef18();  // 13ef18                                 // 0x00140cb0: jal 0x13ef18
    s5 = s6 + 0x10;                                             // 0x00140cb4: addiu $s5, $s6, 0x10
    v0 = 0x21 << 16;                                            // 0x00140cb8: lui $v0, 0x21
    s1 = 0x00210090;  // v0 + 0x90                              // 0x00140cbc: addiu $s1, $v0, 0x90
label_0x140cc0:
    v0 = *(int8_t*)(s1);                                        // 0x00140cc0: lb $v0, 0($s1)
    if (v0 != s7) { s3 = s3 + 1; goto label_0x140d44; }         // 0x00140cc4: bnel $v0, $s7, 0x140d44
    /* (delay slot executed only when the branch above is taken) */  // 0x00140cc8: addiu $s3, $s3, 1
    v0 = s2 << 4;                                               // 0x00140ccc: sll $v0, $s2, 4
    s4 = 0x80;                                                  // 0x00140cd0: addiu $s4, $zero, 0x80
    goto label_0x140d10;                                        // 0x00140cd4: b 0x140d10
    s0 = v0 + s5;                                               // 0x00140cd8: addu $s0, $v0, $s5
    /* nop */                                                   // 0x00140cdc: nop 
label_0x140ce0:
    s2 = s2 + 1;                                                // 0x00140ce0: addiu $s2, $s2, 1
    v0 = *(uint8_t*)((s1) + 0xc);                               // 0x00140ce4: lbu $v0, 0xc($s1)
    v1 = *(int32_t*)((s1) + 0x10);                              // 0x00140ce8: lw $v1, 0x10($s1)
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x00140cec: sb $v0, 1($s0)
    *(uint32_t*)((s0) + 4) = v1;                                // 0x00140cf0: sw $v1, 4($s0)
    v0 = *(uint16_t*)((s1) + 2);                                // 0x00140cf4: lhu $v0, 2($s1)
    /* ldl $v1, 7($sp) */                                       // 0x00140cf8: ldl $v1, 7($sp)
    /* ldr $v1, 0($sp) */                                       // 0x00140cfc: ldr $v1, 0($sp)
    /* sdl $v1, 0xf($s0) */                                     // 0x00140d00: sdl $v1, 0xf($s0)
    /* sdr $v1, 8($s0) */                                       // 0x00140d04: sdr $v1, 8($s0)
    *(uint16_t*)((s0) + 2) = v0;                                // 0x00140d08: sh $v0, 2($s0)
    s0 = s0 + 0x10;                                             // 0x00140d0c: addiu $s0, $s0, 0x10
label_0x140d10:
    if (s2 == s4) goto label_0x140d50;                          // 0x00140d10: beq $s2, $s4, 0x140d50
    a2 = 0x7fff << 16;                                          // 0x00140d14: lui $a2, 0x7fff
    a0 = *(int32_t*)((s1) + 4);                                 // 0x00140d18: lw $a0, 4($s1)
    a1 = *(int32_t*)((s1) + 0xc);                               // 0x00140d1c: lw $a1, 0xc($s1)
    a2 = 0x7fffffff;  // a2 | 0xffff                            // 0x00140d20: ori $a2, $a2, 0xffff
    v1 = *(int32_t*)(a0);                                       // 0x00140d24: lw $v1, 0($a0)
    v0 = *(int32_t*)((v1) + 0x18);                              // 0x00140d28: lw $v0, 0x18($v1)
    /* call function at address in v0 */                        // 0x00140d2c: jalr $v0
    a3 = sp;                                                    // 0x00140d30: move $a3, $sp
    v1 = *(int32_t*)((sp) + 4);                                 // 0x00140d34: lw $v1, 4($sp)
    if (v1 != 0) { *(uint8_t*)(s0) = 0; goto label_0x140ce0; }  // 0x00140d38: bnezl $v1, 0x140ce0
    /* (delay slot executed only when the branch above is taken) */  // 0x00140d3c: sb $zero, 0($s0)
    s3 = s3 + 1;                                                // 0x00140d40: addiu $s3, $s3, 1
label_0x140d44:
    v0 = (s3 < 0x20) ? 1 : 0;                                   // 0x00140d44: slti $v0, $s3, 0x20
    if (v0 != 0) goto label_0x140cc0;                           // 0x00140d48: bnez $v0, 0x140cc0
    s1 = s1 + 0x14;                                             // 0x00140d4c: addiu $s1, $s1, 0x14
label_0x140d50:
    func_0013ef30();  // 13ef30                                 // 0x00140d50: jal 0x13ef30
    /* nop */                                                   // 0x00140d54: nop 
    *(uint32_t*)(s6) = s2;                                      // 0x00140d58: sw $s2, 0($s6)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00140d5c: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00140d60: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00140d64: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x00140d68: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x00140d6c: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x00140d70: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x00140d74: ld $s6, 0x40($sp)
    s7 = *(int64_t*)((sp) + 0x48);                              // 0x00140d78: ld $s7, 0x48($sp)
    ra = *(int64_t*)((sp) + 0x50);                              // 0x00140d7c: ld $ra, 0x50($sp)
    return;                                                     // 0x00140d80: jr $ra
    sp = sp + 0x60;                                             // 0x00140d84: addiu $sp, $sp, 0x60
}