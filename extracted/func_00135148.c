void func_00135148() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00135148: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0013514c: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x00135150: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00135154: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00135158: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x0013515c: sd $ra, 0x18($sp)
    func_001352b8();  // 1352b8                                 // 0x00135160: jal 0x1352b8
    s1 = a0;                                                    // 0x00135164: move $s1, $a0
    /* call function at address in s0 */                        // 0x00135168: jalr $s0
    /* nop */                                                   // 0x0013516c: nop 
    a0 = s1;                                                    // 0x00135170: move $a0, $s1
    s2 = v0;                                                    // 0x00135174: move $s2, $v0
    func_00135220();  // 135220                                 // 0x00135178: jal 0x135220
    s0 = 0;                                                     // 0x0013517c: move $s0, $zero
    if (v0 != 0) goto label_0x135204;                           // 0x00135180: bnez $v0, 0x135204
    v0 = s2;                                                    // 0x00135184: move $v0, $s2
    a0 = 0x25 << 16;                                            // 0x00135188: lui $a0, 0x25
    v1 = 0x002537e8;  // a0 + 0x37e8                            // 0x0013518c: addiu $v1, $a0, 0x37e8
    v0 = g_002537ec;  // Global at 0x002537ec                   // 0x00135190: lb $v0, 4($v1)
    if (v0 == 0) goto label_0x1351c4;                           // 0x00135194: beqz $v0, 0x1351c4
    v1 = 0x002537ec;  // v1 + 4                                 // 0x00135198: addiu $v1, $v1, 4
    s0 = s0 + 1;                                                // 0x0013519c: addiu $s0, $s0, 1
label_0x1351a0:
    v0 = (s0 < 0x20) ? 1 : 0;                                   // 0x001351a0: slti $v0, $s0, 0x20
    if (v0 == 0) goto label_0x1351c4;                           // 0x001351a4: beqz $v0, 0x1351c4
    v1 = v1 + 0x10;                                             // 0x001351a8: addiu $v1, $v1, 0x10
    v0 = *(int8_t*)(v1);                                        // 0x001351ac: lb $v0, 0($v1)
    /* nop */                                                   // 0x001351b0: nop 
    /* nop */                                                   // 0x001351b4: nop 
    /* nop */                                                   // 0x001351b8: nop 
    if (v0 != 0) { s0 = s0 + 1; goto label_0x1351a0; }          // 0x001351bc: bnezl $v0, 0x1351a0
    /* (delay slot executed only when the branch above is taken) */  // 0x001351c0: addiu $s0, $s0, 1
label_0x1351c4:
    v1 = 0x20;                                                  // 0x001351c4: addiu $v1, $zero, 0x20
    if (s0 == v1) goto label_0x135204;                          // 0x001351c8: beq $s0, $v1, 0x135204
    v0 = 0;                                                     // 0x001351cc: move $v0, $zero
    v0 = a0 + 0x37e8;                                           // 0x001351d0: addiu $v0, $a0, 0x37e8
    a0 = s1;                                                    // 0x001351d4: move $a0, $s1
    s0 = s0 << 4;                                               // 0x001351d8: sll $s0, $s0, 4
    v1 = v0 + 4;                                                // 0x001351dc: addiu $v1, $v0, 4
    v0 = s0 + v0;                                               // 0x001351e0: addu $v0, $s0, $v0
    s0 = s0 + v1;                                               // 0x001351e4: addu $s0, $s0, $v1
    func_0010ae00();  // 10ae00                                 // 0x001351e8: jal 0x10ae00
    *(uint32_t*)(v0) = s2;                                      // 0x001351ec: sw $s2, 0($v0)
    a0 = s0;                                                    // 0x001351f0: move $a0, $s0
    a1 = s1;                                                    // 0x001351f4: move $a1, $s1
    func_00107ab8();  // 107ab8                                 // 0x001351f8: jal 0x107ab8
    a2 = v0 + 1;                                                // 0x001351fc: addiu $a2, $v0, 1
    v0 = s2;                                                    // 0x00135200: move $v0, $s2
label_0x135204:
    s0 = *(int64_t*)(sp);                                       // 0x00135204: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00135208: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0013520c: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00135210: ld $ra, 0x18($sp)
    return;                                                     // 0x00135214: jr $ra
    sp = sp + 0x20;                                             // 0x00135218: addiu $sp, $sp, 0x20
}