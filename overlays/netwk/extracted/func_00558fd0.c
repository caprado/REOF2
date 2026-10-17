void func_00558fd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00558fd0: addiu $sp, $sp, -0x20
    v1 = 0x64 << 16;                                            // 0x00558fd4: lui $v1, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x00558fd8: sd $ra, 0($sp)
    v1 = 0x00638c1c;  // v1 + -0x73e4                           // 0x00558fdc: addiu $v1, $v1, -0x73e4
    a0 = g_00638c3c;  // Global at 0x00638c3c                   // 0x00558fe0: lbu $a0, 0x20($v1)
    if (a0 == 0) goto label_0x5590f8;                           // 0x00558fe4: beqz $a0, 0x5590f8
    /* nop */                                                   // 0x00558fe8: nop 
    a2 = g_00638c3d;  // Global at 0x00638c3d                   // 0x00558fec: lbu $a2, 0x21($v1)
    at = ((unsigned)a2 < (unsigned)6) ? 1 : 0;                  // 0x00558ff0: sltiu $at, $a2, 6
    if (at == 0) goto label_0x5590f8;                           // 0x00558ff4: beqz $at, 0x5590f8
    a1 = 0x5f << 16;                                            // 0x00558ff8: lui $a1, 0x5f
    a0 = a2 << 2;                                               // 0x00558ffc: sll $a0, $a2, 2
    a1 = 0x005f1710;  // a1 + 0x1710                            // 0x00559000: addiu $a1, $a1, 0x1710
    a0 = a0 + a1;                                               // 0x00559004: addu $a0, $a0, $a1
    a0 = *(int32_t*)(a0);                                       // 0x00559008: lw $a0, 0($a0)
    /* indirect jump via a0 (switch / jump table) */            // 0x0055900c: jr $a0
    /* nop */                                                   // 0x00559010: nop 
label_0x559014:
    v0 = a2 + 1;                                                // 0x00559014: addiu $v0, $a2, 1
    a0 = 0x56 << 16;                                            // 0x00559018: lui $a0, 0x56
    *(uint8_t*)((v1) + 0x21) = v0;                              // 0x0055901c: sb $v0, 0x21($v1)
    a0 = 0x00558f90;  // a0 + -0x7070                           // 0x00559020: addiu $a0, $a0, -0x7070
    func_00558b40();  // 558b40                                 // 0x00559024: jal 0x558b40
    *(uint8_t*)((v1) + 0x22) = 0;                               // 0x00559028: sb $zero, 0x22($v1)
    goto label_0x5590fc;                                        // 0x0055902c: b 0x5590fc
    ra = *(int64_t*)(sp);                                       // 0x00559030: ld $ra, 0($sp)
label_0x559034:
    a1 = *(uint8_t*)((v1) + 0x22);                              // 0x00559034: lbu $a1, 0x22($v1)
    a0 = 1;                                                     // 0x00559038: addiu $a0, $zero, 1
    if (a1 != a0) goto label_0x559050;                          // 0x0055903c: bne $a1, $a0, 0x559050
    a0 = 2;                                                     // 0x00559040: addiu $a0, $zero, 2
    a0 = a2 + 1;                                                // 0x00559044: addiu $a0, $a2, 1
    goto label_0x5590f8;                                        // 0x00559048: b 0x5590f8
    *(uint8_t*)((v1) + 0x21) = a0;                              // 0x0055904c: sb $a0, 0x21($v1)
label_0x559050:
    if (a1 != a0) goto label_0x5590f8;                          // 0x00559050: bne $a1, $a0, 0x5590f8
    /* nop */                                                   // 0x00559054: nop 
    a0 = 5;                                                     // 0x00559058: addiu $a0, $zero, 5
    goto label_0x5590f8;                                        // 0x0055905c: b 0x5590f8
    *(uint8_t*)((v1) + 0x21) = a0;                              // 0x00559060: sb $a0, 0x21($v1)
label_0x559064:
    v0 = a2 + 1;                                                // 0x00559064: addiu $v0, $a2, 1
    a0 = 0x56 << 16;                                            // 0x00559068: lui $a0, 0x56
    *(uint8_t*)((v1) + 0x21) = v0;                              // 0x0055906c: sb $v0, 0x21($v1)
    a0 = 0x00558f90;  // a0 + -0x7070                           // 0x00559070: addiu $a0, $a0, -0x7070
    func_00558c10();  // 558c10                                 // 0x00559074: jal 0x558c10
    *(uint8_t*)((v1) + 0x22) = 0;                               // 0x00559078: sb $zero, 0x22($v1)
    goto label_0x5590f8;                                        // 0x0055907c: b 0x5590f8
    /* nop */                                                   // 0x00559080: nop 
label_0x559084:
    a1 = *(uint8_t*)((v1) + 0x22);                              // 0x00559084: lbu $a1, 0x22($v1)
    a0 = 1;                                                     // 0x00559088: addiu $a0, $zero, 1
    if (a1 != a0) goto label_0x5590a0;                          // 0x0055908c: bne $a1, $a0, 0x5590a0
    a0 = 2;                                                     // 0x00559090: addiu $a0, $zero, 2
    a0 = a2 + 1;                                                // 0x00559094: addiu $a0, $a2, 1
    goto label_0x5590f8;                                        // 0x00559098: b 0x5590f8
    *(uint8_t*)((v1) + 0x21) = a0;                              // 0x0055909c: sb $a0, 0x21($v1)
label_0x5590a0:
    if (a1 != a0) goto label_0x5590f8;                          // 0x005590a0: bne $a1, $a0, 0x5590f8
    /* nop */                                                   // 0x005590a4: nop 
    a0 = 5;                                                     // 0x005590a8: addiu $a0, $zero, 5
    goto label_0x5590f8;                                        // 0x005590ac: b 0x5590f8
    *(uint8_t*)((v1) + 0x21) = a0;                              // 0x005590b0: sb $a0, 0x21($v1)
label_0x5590b4:
    *(uint8_t*)((sp) + 0x18) = 0;                               // 0x005590b4: sb $zero, 0x18($sp)
    *(uint8_t*)((v1) + 0x20) = 0;                               // 0x005590b8: sb $zero, 0x20($v1)
    *(uint8_t*)((v1) + 0x21) = 0;                               // 0x005590bc: sb $zero, 0x21($v1)
    v0 = *(int32_t*)((v1) + 4);                                 // 0x005590c0: lw $v0, 4($v1)
    a0 = *(int64_t*)((sp) + 0x18);                              // 0x005590c4: ld $a0, 0x18($sp)
    /* call function at address in v0 */                        // 0x005590c8: jalr $v0
    a1 = sp + 0x18;                                             // 0x005590cc: addiu $a1, $sp, 0x18
    goto label_0x5590f8;                                        // 0x005590d0: b 0x5590f8
    /* nop */                                                   // 0x005590d4: nop 
label_0x5590d8:
    v0 = -1;                                                    // 0x005590d8: addiu $v0, $zero, -1
    *(uint8_t*)((sp) + 0x18) = v0;                              // 0x005590dc: sb $v0, 0x18($sp)
    *(uint8_t*)((v1) + 0x20) = 0;                               // 0x005590e0: sb $zero, 0x20($v1)
    *(uint8_t*)((v1) + 0x21) = 0;                               // 0x005590e4: sb $zero, 0x21($v1)
    v0 = *(int32_t*)((v1) + 4);                                 // 0x005590e8: lw $v0, 4($v1)
    a0 = *(int64_t*)((sp) + 0x18);                              // 0x005590ec: ld $a0, 0x18($sp)
    /* call function at address in v0 */                        // 0x005590f0: jalr $v0
    a1 = sp + 0x18;                                             // 0x005590f4: addiu $a1, $sp, 0x18
label_0x5590f8:
    ra = *(int64_t*)(sp);                                       // 0x005590f8: ld $ra, 0($sp)
label_0x5590fc:
    return;                                                     // 0x005590fc: jr $ra
    sp = sp + 0x20;                                             // 0x00559100: addiu $sp, $sp, 0x20
}