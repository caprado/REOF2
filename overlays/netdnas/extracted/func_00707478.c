void func_00707478() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00707478: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0070747c: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x00707480: move $s0, $a0
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00707484: sd $s1, 0x18($sp)
    s1 = a1;                                                    // 0x00707488: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0070748c: sd $s2, 0x20($sp)
    s2 = a2;                                                    // 0x00707490: move $s2, $a2
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x00707494: sd $ra, 0x28($sp)
    /* ldl $v0, 7($a3) */                                       // 0x00707498: ldl $v0, 7($a3)
    /* ldr $v0, 0($a3) */                                       // 0x0070749c: ldr $v0, 0($a3)
    /* sdl $v0, 7($sp) */                                       // 0x007074a0: sdl $v0, 7($sp)
    /* sdr $v0, 0($sp) */                                       // 0x007074a4: sdr $v0, 0($sp)
    t0 = *(int32_t*)((sp) + 4);                                 // 0x007074a8: lw $t0, 4($sp)
    if (t0 == 0) goto label_0x707504;                           // 0x007074ac: beqz $t0, 0x707504
    a0 = t0;                                                    // 0x007074b0: move $a0, $t0
    v1 = *(int32_t*)(sp);                                       // 0x007074b4: lw $v1, 0($sp)
    v0 = *(uint8_t*)(v1);                                       // 0x007074b8: lbu $v0, 0($v1)
    if (v0 != 0) goto label_0x7074ec;                           // 0x007074bc: bnez $v0, 0x7074ec
    /* nop */                                                   // 0x007074c0: nop 
    t0 = a0 + -1;                                               // 0x007074c4: addiu $t0, $a0, -1
label_0x7074c8:
    a3 = v1 + 1;                                                // 0x007074c8: addiu $a3, $v1, 1
    v1 = a3;                                                    // 0x007074cc: move $v1, $a3
    *(uint32_t*)((sp) + 4) = t0;                                // 0x007074d0: sw $t0, 4($sp)
    *(uint32_t*)(sp) = a3;                                      // 0x007074d4: sw $a3, 0($sp)
    if (t0 == 0) goto label_0x707504;                           // 0x007074d8: beqz $t0, 0x707504
    a0 = t0;                                                    // 0x007074dc: move $a0, $t0
    v0 = *(uint8_t*)(v1);                                       // 0x007074e0: lbu $v0, 0($v1)
    if (v0 == 0) { t0 = a0 + -1; goto label_0x7074c8; }         // 0x007074e4: beqzl $v0, 0x7074c8
    /* (delay slot executed only when the branch above is taken) */  // 0x007074e8: addiu $t0, $a0, -1
label_0x7074ec:
    if (t0 == 0) goto label_0x707504;                           // 0x007074ec: beqz $t0, 0x707504
    a3 = *(int32_t*)(sp);                                       // 0x007074f0: lw $a3, 0($sp)
    v0 = *(uint8_t*)(a3);                                       // 0x007074f4: lbu $v0, 0($a3)
    v0 = v0 & 0x80;                                             // 0x007074f8: andi $v0, $v0, 0x80
    if (v0 == 0) goto label_0x707534;                           // 0x007074fc: beqz $v0, 0x707534
    a0 = s0;                                                    // 0x00707500: move $a0, $s0
label_0x707504:
    a3 = 0x74 << 16;                                            // 0x00707504: lui $a3, 0x74
    a0 = s0;                                                    // 0x00707508: move $a0, $s0
    a3 = 0x007456d8;  // a3 + 0x56d8                            // 0x0070750c: addiu $a3, $a3, 0x56d8
    a1 = s1 | 0x800;                                            // 0x00707510: ori $a1, $s1, 0x800
    a2 = s2;                                                    // 0x00707514: move $a2, $s2
    func_00705a08();  // 705a08                                 // 0x00707518: jal 0x705a08
    t0 = 1;                                                     // 0x0070751c: addiu $t0, $zero, 1
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x707544; }  // 0x00707520: bnezl $v0, 0x707544
    /* (delay slot executed only when the branch above is taken) */  // 0x00707524: ld $s0, 0x10($sp)
    t0 = *(int32_t*)((sp) + 4);                                 // 0x00707528: lw $t0, 4($sp)
    a3 = *(int32_t*)(sp);                                       // 0x0070752c: lw $a3, 0($sp)
    a0 = s0;                                                    // 0x00707530: move $a0, $s0
label_0x707534:
    a1 = s1;                                                    // 0x00707534: move $a1, $s1
    func_00705a08();  // 705a08                                 // 0x00707538: jal 0x705a08
    a2 = s2;                                                    // 0x0070753c: move $a2, $s2
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00707540: ld $s0, 0x10($sp)
label_0x707544:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00707544: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00707548: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x0070754c: ld $ra, 0x28($sp)
    return;                                                     // 0x00707550: jr $ra
    sp = sp + 0x30;                                             // 0x00707554: addiu $sp, $sp, 0x30
}