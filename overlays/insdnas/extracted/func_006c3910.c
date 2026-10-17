void func_006c3910() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006c3910: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006c3914: sd $s1, 0x18($sp)
    s1 = t0;                                                    // 0x006c3918: move $s1, $t0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c391c: sd $s2, 0x20($sp)
    s2 = 0;                                                     // 0x006c3920: move $s2, $zero
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x006c3924: sd $s3, 0x28($sp)
    s3 = t1;                                                    // 0x006c3928: move $s3, $t1
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x006c392c: sd $s4, 0x30($sp)
    s4 = a2;                                                    // 0x006c3930: move $s4, $a2
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x006c3934: sd $s5, 0x38($sp)
    s5 = a1;                                                    // 0x006c3938: move $s5, $a1
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x006c393c: sd $s6, 0x40($sp)
    s6 = a0;                                                    // 0x006c3940: move $s6, $a0
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006c3944: sd $s0, 0x10($sp)
    if (s1 == 0) goto label_0x6c39f0;                           // 0x006c3948: beqz $s1, 0x6c39f0
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x006c394c: sd $ra, 0x48($sp)
    s0 = a3;                                                    // 0x006c3950: move $s0, $a3
    /* nop */                                                   // 0x006c3954: nop 
label_0x6c3958:
    v0 = *(int32_t*)(s0);                                       // 0x006c3958: lw $v0, 0($s0)
    v0 = v0 - s4;                                               // 0x006c395c: subu $v0, $v0, $s4
    v1 = s5 + v0;                                               // 0x006c3960: addu $v1, $s5, $v0
    a1 = s6 + v0;                                               // 0x006c3964: addu $a1, $s6, $v0
    /* ldl $v0, 7($v1) */                                       // 0x006c3968: ldl $v0, 7($v1)
    /* ldr $v0, 0($v1) */                                       // 0x006c396c: ldr $v0, 0($v1)
    /* sdl $v0, 7($sp) */                                       // 0x006c3970: sdl $v0, 7($sp)
    /* sdr $v0, 0($sp) */                                       // 0x006c3974: sdr $v0, 0($sp)
    a3 = *(int32_t*)((sp) + 4);                                 // 0x006c3978: lw $a3, 4($sp)
    if (a3 == 0) goto label_0x6c39c8;                           // 0x006c397c: beqz $a3, 0x6c39c8
    a0 = a3;                                                    // 0x006c3980: move $a0, $a3
    a2 = *(int32_t*)(sp);                                       // 0x006c3984: lw $a2, 0($sp)
    v0 = *(uint8_t*)(a2);                                       // 0x006c3988: lbu $v0, 0($a2)
    if (v0 != 0) goto label_0x6c39cc;                           // 0x006c398c: bnez $v0, 0x6c39cc
    v1 = a2;                                                    // 0x006c3990: move $v1, $a2
    a2 = v1 + 1;                                                // 0x006c3994: addiu $a2, $v1, 1
label_0x6c3998:
    a3 = a0 + -1;                                               // 0x006c3998: addiu $a3, $a0, -1
    v1 = a2;                                                    // 0x006c399c: move $v1, $a2
    *(uint32_t*)((sp) + 4) = a3;                                // 0x006c39a0: sw $a3, 4($sp)
    *(uint32_t*)(sp) = a2;                                      // 0x006c39a4: sw $a2, 0($sp)
    if (a3 == 0) goto label_0x6c39cc;                           // 0x006c39a8: beqz $a3, 0x6c39cc
    a0 = a3;                                                    // 0x006c39ac: move $a0, $a3
    v0 = *(uint8_t*)(a2);                                       // 0x006c39b0: lbu $v0, 0($a2)
    if (v0 == 0) { a2 = v1 + 1; goto label_0x6c3998; }          // 0x006c39b4: beqzl $v0, 0x6c3998
    /* (delay slot executed only when the branch above is taken) */  // 0x006c39b8: addiu $a2, $v1, 1
    goto label_0x6c39d0;                                        // 0x006c39bc: b 0x6c39d0
    *(uint32_t*)((a1) + 4) = a3;                                // 0x006c39c0: sw $a3, 4($a1)
    /* nop */                                                   // 0x006c39c4: nop 
label_0x6c39c8:
    a2 = *(int32_t*)(sp);                                       // 0x006c39c8: lw $a2, 0($sp)
label_0x6c39cc:
    *(uint32_t*)((a1) + 4) = a3;                                // 0x006c39cc: sw $a3, 4($a1)
label_0x6c39d0:
    func_006bcd80();  // 6bcd80                                 // 0x006c39d0: jal 0x6bcd80
    a0 = s3;                                                    // 0x006c39d4: move $a0, $s3
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x6c39f8; }  // 0x006c39d8: bnezl $v0, 0x6c39f8
    /* (delay slot executed only when the branch above is taken) */  // 0x006c39dc: ld $s0, 0x10($sp)
    s2 = s2 + 1;                                                // 0x006c39e0: addiu $s2, $s2, 1
    v0 = ((unsigned)s2 < (unsigned)s1) ? 1 : 0;                 // 0x006c39e4: sltu $v0, $s2, $s1
    if (v0 != 0) goto label_0x6c3958;                           // 0x006c39e8: bnez $v0, 0x6c3958
    s0 = s0 + 4;                                                // 0x006c39ec: addiu $s0, $s0, 4
label_0x6c39f0:
    v0 = 0;                                                     // 0x006c39f0: move $v0, $zero
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006c39f4: ld $s0, 0x10($sp)
label_0x6c39f8:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006c39f8: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c39fc: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x006c3a00: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x006c3a04: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x006c3a08: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x006c3a0c: ld $s6, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x006c3a10: ld $ra, 0x48($sp)
    return;                                                     // 0x006c3a14: jr $ra
    sp = sp + 0x50;                                             // 0x006c3a18: addiu $sp, $sp, 0x50
}