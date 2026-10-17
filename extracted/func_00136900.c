void func_00136900() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00136900: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x00136904: sd $s1, 0x28($sp)
    s1 = a2;                                                    // 0x00136908: move $s1, $a2
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x0013690c: sd $s2, 0x30($sp)
    s2 = a1;                                                    // 0x00136910: move $s2, $a1
    *(uint64_t*)((sp) + 0x38) = s3;                             // 0x00136914: sd $s3, 0x38($sp)
    s3 = a3;                                                    // 0x00136918: move $s3, $a3
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x0013691c: sd $s0, 0x20($sp)
    if (a0 != 0) goto label_0x136940;                           // 0x00136920: bnez $a0, 0x136940
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00136924: sd $ra, 0x40($sp)
    a0 = 0x22 << 16;                                            // 0x00136928: lui $a0, 0x22
    func_00134ec0();  // 134ec0                                 // 0x0013692c: jal 0x134ec0
    a0 = 0x00224a40;  // a0 + 0x4a40                            // 0x00136930: addiu $a0, $a0, 0x4a40
    goto label_0x1369ec;                                        // 0x00136934: b 0x1369ec
    v0 = -1;                                                    // 0x00136938: addiu $v0, $zero, -1
    /* nop */                                                   // 0x0013693c: nop 
label_0x136940:
    if (s2 != 0) goto label_0x136960;                           // 0x00136940: bnez $s2, 0x136960
    /* nop */                                                   // 0x00136944: nop 
    a0 = 0x22 << 16;                                            // 0x00136948: lui $a0, 0x22
    func_00134ec0();  // 134ec0                                 // 0x0013694c: jal 0x134ec0
    a0 = 0x00224a68;  // a0 + 0x4a68                            // 0x00136950: addiu $a0, $a0, 0x4a68
    goto label_0x1369ec;                                        // 0x00136954: b 0x1369ec
    v0 = -1;                                                    // 0x00136958: addiu $v0, $zero, -1
    /* nop */                                                   // 0x0013695c: nop 
label_0x136960:
    if (s1 != 0) goto label_0x136980;                           // 0x00136960: bnez $s1, 0x136980
    /* nop */                                                   // 0x00136964: nop 
    a0 = 0x22 << 16;                                            // 0x00136968: lui $a0, 0x22
    func_00134ec0();  // 134ec0                                 // 0x0013696c: jal 0x134ec0
    a0 = 0x00224a90;  // a0 + 0x4a90                            // 0x00136970: addiu $a0, $a0, 0x4a90
    goto label_0x1369ec;                                        // 0x00136974: b 0x1369ec
    v0 = -1;                                                    // 0x00136978: addiu $v0, $zero, -1
    /* nop */                                                   // 0x0013697c: nop 
label_0x136980:
    func_00135220();  // 135220                                 // 0x00136980: jal 0x135220
    /* nop */                                                   // 0x00136984: nop 
    s0 = v0;                                                    // 0x00136988: move $s0, $v0
    if (s0 != 0) { a0 = sp; goto label_0x1369a8; }              // 0x0013698c: bnezl $s0, 0x1369a8
    /* (delay slot executed only when the branch above is taken) */  // 0x00136990: move $a0, $sp
    a0 = 0x22 << 16;                                            // 0x00136994: lui $a0, 0x22
    func_00134ec0();  // 134ec0                                 // 0x00136998: jal 0x134ec0
    a0 = 0x00224ab8;  // a0 + 0x4ab8                            // 0x0013699c: addiu $a0, $a0, 0x4ab8
    goto label_0x1369ec;                                        // 0x001369a0: b 0x1369ec
    v0 = -1;                                                    // 0x001369a4: addiu $v0, $zero, -1
label_0x1369a8:
    a1 = 0;                                                     // 0x001369a8: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x001369ac: jal 0x107c70
    a2 = 0x14;                                                  // 0x001369b0: addiu $a2, $zero, 0x14
    *(uint32_t*)(sp) = s1;                                      // 0x001369b4: sw $s1, 0($sp)
    *(uint32_t*)((sp) + 4) = s2;                                // 0x001369b8: sw $s2, 4($sp)
    *(uint32_t*)((sp) + 8) = s3;                                // 0x001369bc: sw $s3, 8($sp)
    v0 = *(int32_t*)((s0) + 0x60);                              // 0x001369c0: lw $v0, 0x60($s0)
    if (v0 == 0) goto label_0x1369e8;                           // 0x001369c4: beqz $v0, 0x1369e8
    a0 = sp;                                                    // 0x001369c8: move $a0, $sp
    a1 = 2;                                                     // 0x001369cc: addiu $a1, $zero, 2
    a2 = 0;                                                     // 0x001369d0: move $a2, $zero
    /* call function at address in v0 */                        // 0x001369d4: jalr $v0
    a3 = 0;                                                     // 0x001369d8: move $a3, $zero
    goto label_0x1369f0;                                        // 0x001369dc: b 0x1369f0
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x001369e0: ld $s0, 0x20($sp)
    /* nop */                                                   // 0x001369e4: nop 
label_0x1369e8:
    v0 = -1;                                                    // 0x001369e8: addiu $v0, $zero, -1
label_0x1369ec:
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x001369ec: ld $s0, 0x20($sp)
label_0x1369f0:
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x001369f0: ld $s1, 0x28($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x001369f4: ld $s2, 0x30($sp)
    s3 = *(int64_t*)((sp) + 0x38);                              // 0x001369f8: ld $s3, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x001369fc: ld $ra, 0x40($sp)
    return;                                                     // 0x00136a00: jr $ra
    sp = sp + 0x50;                                             // 0x00136a04: addiu $sp, $sp, 0x50
}