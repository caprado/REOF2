void func_006b8948() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b8948: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b894c: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x006b8950: move $s0, $a0
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006b8954: sd $s1, 0x18($sp)
    s1 = a1;                                                    // 0x006b8958: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b895c: sd $s2, 0x20($sp)
    s2 = a2;                                                    // 0x006b8960: move $s2, $a2
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x006b8964: sd $ra, 0x28($sp)
    /* ldl $v0, 7($a3) */                                       // 0x006b8968: ldl $v0, 7($a3)
    /* ldr $v0, 0($a3) */                                       // 0x006b896c: ldr $v0, 0($a3)
    /* sdl $v0, 7($sp) */                                       // 0x006b8970: sdl $v0, 7($sp)
    /* sdr $v0, 0($sp) */                                       // 0x006b8974: sdr $v0, 0($sp)
    t0 = *(int32_t*)((sp) + 4);                                 // 0x006b8978: lw $t0, 4($sp)
    if (t0 == 0) goto label_0x6b89d4;                           // 0x006b897c: beqz $t0, 0x6b89d4
    a0 = t0;                                                    // 0x006b8980: move $a0, $t0
    v1 = *(int32_t*)(sp);                                       // 0x006b8984: lw $v1, 0($sp)
    v0 = *(uint8_t*)(v1);                                       // 0x006b8988: lbu $v0, 0($v1)
    if (v0 != 0) goto label_0x6b89bc;                           // 0x006b898c: bnez $v0, 0x6b89bc
    /* nop */                                                   // 0x006b8990: nop 
    t0 = a0 + -1;                                               // 0x006b8994: addiu $t0, $a0, -1
label_0x6b8998:
    a3 = v1 + 1;                                                // 0x006b8998: addiu $a3, $v1, 1
    v1 = a3;                                                    // 0x006b899c: move $v1, $a3
    *(uint32_t*)((sp) + 4) = t0;                                // 0x006b89a0: sw $t0, 4($sp)
    *(uint32_t*)(sp) = a3;                                      // 0x006b89a4: sw $a3, 0($sp)
    if (t0 == 0) goto label_0x6b89d4;                           // 0x006b89a8: beqz $t0, 0x6b89d4
    a0 = t0;                                                    // 0x006b89ac: move $a0, $t0
    v0 = *(uint8_t*)(v1);                                       // 0x006b89b0: lbu $v0, 0($v1)
    if (v0 == 0) { t0 = a0 + -1; goto label_0x6b8998; }         // 0x006b89b4: beqzl $v0, 0x6b8998
    /* (delay slot executed only when the branch above is taken) */  // 0x006b89b8: addiu $t0, $a0, -1
label_0x6b89bc:
    if (t0 == 0) goto label_0x6b89d4;                           // 0x006b89bc: beqz $t0, 0x6b89d4
    a3 = *(int32_t*)(sp);                                       // 0x006b89c0: lw $a3, 0($sp)
    v0 = *(uint8_t*)(a3);                                       // 0x006b89c4: lbu $v0, 0($a3)
    v0 = v0 & 0x80;                                             // 0x006b89c8: andi $v0, $v0, 0x80
    if (v0 == 0) goto label_0x6b8a04;                           // 0x006b89cc: beqz $v0, 0x6b8a04
    a0 = s0;                                                    // 0x006b89d0: move $a0, $s0
label_0x6b89d4:
    a3 = 0x6e << 16;                                            // 0x006b89d4: lui $a3, 0x6e
    a0 = s0;                                                    // 0x006b89d8: move $a0, $s0
    a3 = 0x006d9438;  // a3 + -0x6bc8                           // 0x006b89dc: addiu $a3, $a3, -0x6bc8
    a1 = s1 | 0x800;                                            // 0x006b89e0: ori $a1, $s1, 0x800
    a2 = s2;                                                    // 0x006b89e4: move $a2, $s2
    func_006b6ed8();  // 6b6ed8                                 // 0x006b89e8: jal 0x6b6ed8
    t0 = 1;                                                     // 0x006b89ec: addiu $t0, $zero, 1
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x6b8a14; }  // 0x006b89f0: bnezl $v0, 0x6b8a14
    /* (delay slot executed only when the branch above is taken) */  // 0x006b89f4: ld $s0, 0x10($sp)
    t0 = *(int32_t*)((sp) + 4);                                 // 0x006b89f8: lw $t0, 4($sp)
    a3 = *(int32_t*)(sp);                                       // 0x006b89fc: lw $a3, 0($sp)
    a0 = s0;                                                    // 0x006b8a00: move $a0, $s0
label_0x6b8a04:
    a1 = s1;                                                    // 0x006b8a04: move $a1, $s1
    func_006b6ed8();  // 6b6ed8                                 // 0x006b8a08: jal 0x6b6ed8
    a2 = s2;                                                    // 0x006b8a0c: move $a2, $s2
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b8a10: ld $s0, 0x10($sp)
label_0x6b8a14:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006b8a14: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b8a18: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x006b8a1c: ld $ra, 0x28($sp)
    return;                                                     // 0x006b8a20: jr $ra
    sp = sp + 0x30;                                             // 0x006b8a24: addiu $sp, $sp, 0x30
}