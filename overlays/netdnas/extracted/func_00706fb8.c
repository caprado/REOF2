void func_00706fb8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00706fb8: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00706fbc: sd $s0, 0x10($sp)
    s0 = a3;                                                    // 0x00706fc0: move $s0, $a3
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00706fc4: sd $s1, 0x18($sp)
    s1 = a0;                                                    // 0x00706fc8: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00706fcc: sd $s2, 0x20($sp)
    s2 = a2;                                                    // 0x00706fd0: move $s2, $a2
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x00706fd4: sd $s3, 0x28($sp)
    s3 = a1;                                                    // 0x00706fd8: move $s3, $a1
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x00706fdc: sd $s4, 0x30($sp)
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x00706fe0: sd $ra, 0x38($sp)
    v0 = *(uint8_t*)((s0) + 8);                                 // 0x00706fe4: lbu $v0, 8($s0)
    if (v0 == 0) goto label_0x707018;                           // 0x00706fe8: beqz $v0, 0x707018
    *(uint8_t*)(sp) = v0;                                       // 0x00706fec: sb $v0, 0($sp)
    v0 = v0 & 0xff;                                             // 0x00706ff0: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)8) ? 1 : 0;                  // 0x00706ff4: sltiu $v0, $v0, 8
    if (v0 == 0) goto label_0x7070d4;                           // 0x00706ff8: beqz $v0, 0x7070d4
    v0 = 0x804;                                                 // 0x00706ffc: addiu $v0, $zero, 0x804
    v0 = *(int32_t*)((s0) + 4);                                 // 0x00707000: lw $v0, 4($s0)
    if (v0 != 0) goto label_0x70701c;                           // 0x00707004: bnez $v0, 0x70701c
    s4 = s3 | 0x800;                                            // 0x00707008: ori $s4, $s3, 0x800
    goto label_0x7070d4;                                        // 0x0070700c: b 0x7070d4
    v0 = 0x804;                                                 // 0x00707010: addiu $v0, $zero, 0x804
    /* nop */                                                   // 0x00707014: nop 
label_0x707018:
    s4 = s3 | 0x800;                                            // 0x00707018: ori $s4, $s3, 0x800
label_0x70701c:
    a0 = s1;                                                    // 0x0070701c: move $a0, $s1
    a1 = s4;                                                    // 0x00707020: move $a1, $s4
    a2 = s2;                                                    // 0x00707024: move $a2, $s2
    a3 = sp;                                                    // 0x00707028: move $a3, $sp
    func_00705a08();  // 705a08                                 // 0x0070702c: jal 0x705a08
    t0 = 1;                                                     // 0x00707030: addiu $t0, $zero, 1
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x7070d8; }  // 0x00707034: bnezl $v0, 0x7070d8
    /* (delay slot executed only when the branch above is taken) */  // 0x00707038: ld $s0, 0x10($sp)
    v0 = *(uint8_t*)(sp);                                       // 0x0070703c: lbu $v0, 0($sp)
    if (v0 == 0) { t0 = *(int32_t*)((s0) + 4); goto label_0x7070c0; }  // 0x00707040: beqzl $v0, 0x7070c0
    /* (delay slot executed only when the branch above is taken) */  // 0x00707044: lw $t0, 4($s0)
    v1 = *(int32_t*)((s0) + 4);                                 // 0x00707048: lw $v1, 4($s0)
    v0 = ((unsigned)v1 < (unsigned)2) ? 1 : 0;                  // 0x0070704c: sltiu $v0, $v1, 2
    if (v0 != 0) { v0 = *(int32_t*)(s0); goto label_0x707080; } // 0x00707050: bnezl $v0, 0x707080
    /* (delay slot executed only when the branch above is taken) */  // 0x00707054: lw $v0, 0($s0)
    a3 = *(int32_t*)(s0);                                       // 0x00707058: lw $a3, 0($s0)
    a1 = s4;                                                    // 0x0070705c: move $a1, $s4
    t0 = v1 + -1;                                               // 0x00707060: addiu $t0, $v1, -1
    a0 = s1;                                                    // 0x00707064: move $a0, $s1
    func_00705a08();  // 705a08                                 // 0x00707068: jal 0x705a08
    a2 = s2;                                                    // 0x0070706c: move $a2, $s2
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x7070d8; }  // 0x00707070: bnezl $v0, 0x7070d8
    /* (delay slot executed only when the branch above is taken) */  // 0x00707074: ld $s0, 0x10($sp)
    v1 = *(int32_t*)((s0) + 4);                                 // 0x00707078: lw $v1, 4($s0)
    v0 = *(int32_t*)(s0);                                       // 0x0070707c: lw $v0, 0($s0)
label_0x707080:
    t0 = -1;                                                    // 0x00707080: addiu $t0, $zero, -1
    a2 = *(uint8_t*)(sp);                                       // 0x00707084: lbu $a2, 0($sp)
    a0 = s1;                                                    // 0x00707088: move $a0, $s1
    v0 = v0 + v1;                                               // 0x0070708c: addu $v0, $v0, $v1
    a1 = s3;                                                    // 0x00707090: move $a1, $s3
    v1 = *(uint8_t*)((v0) + -1);                                // 0x00707094: lbu $v1, -1($v0)
    t0 = t0 << a2;                                              // 0x00707098: sllv $t0, $t0, $a2
    a3 = sp + 1;                                                // 0x0070709c: addiu $a3, $sp, 1
    a2 = s2;                                                    // 0x007070a0: move $a2, $s2
    v1 = v1 & t0;                                               // 0x007070a4: and $v1, $v1, $t0
    t0 = 1;                                                     // 0x007070a8: addiu $t0, $zero, 1
    func_00705a08();  // 705a08                                 // 0x007070ac: jal 0x705a08
    *(uint8_t*)((sp) + 1) = v1;                                 // 0x007070b0: sb $v1, 1($sp)
    goto label_0x7070d8;                                        // 0x007070b4: b 0x7070d8
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x007070b8: ld $s0, 0x10($sp)
    /* nop */                                                   // 0x007070bc: nop 
label_0x7070c0:
    a0 = s1;                                                    // 0x007070c0: move $a0, $s1
    a3 = *(int32_t*)(s0);                                       // 0x007070c4: lw $a3, 0($s0)
    a1 = s3;                                                    // 0x007070c8: move $a1, $s3
    func_00705a08();  // 705a08                                 // 0x007070cc: jal 0x705a08
    a2 = s2;                                                    // 0x007070d0: move $a2, $s2
label_0x7070d4:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x007070d4: ld $s0, 0x10($sp)
label_0x7070d8:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x007070d8: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x007070dc: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x007070e0: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x007070e4: ld $s4, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x007070e8: ld $ra, 0x38($sp)
    return;                                                     // 0x007070ec: jr $ra
    sp = sp + 0x40;                                             // 0x007070f0: addiu $sp, $sp, 0x40
}