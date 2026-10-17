void func_00141150() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00141150: addiu $sp, $sp, -0x40
    v0 = 0x21 << 16;                                            // 0x00141154: lui $v0, 0x21
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00141158: sd $s0, 0x10($sp)
    s0 = 0x00210090;  // v0 + 0x90                              // 0x0014115c: addiu $s0, $v0, 0x90
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00141160: sd $s1, 0x18($sp)
    s1 = a2;                                                    // 0x00141164: move $s1, $a2
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00141168: sd $s2, 0x20($sp)
    s2 = a1;                                                    // 0x0014116c: move $s2, $a1
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x00141170: sd $s3, 0x28($sp)
    s3 = a0;                                                    // 0x00141174: move $s3, $a0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00141178: sd $ra, 0x30($sp)
    v0 = g_00210090;  // Global at 0x00210090                   // 0x0014117c: lb $v0, 0($s0)
    if (v0 == 0) goto label_0x1411b4;                           // 0x00141180: beqz $v0, 0x1411b4
    a0 = 0;                                                     // 0x00141184: move $a0, $zero
    a1 = s0;                                                    // 0x00141188: move $a1, $s0
    v1 = s0;                                                    // 0x0014118c: move $v1, $s0
label_0x141190:
    a0 = a0 + 1;                                                // 0x00141190: addiu $a0, $a0, 1
    a1 = a1 + 0x14;                                             // 0x00141194: addiu $a1, $a1, 0x14
    v0 = (a0 < 0x20) ? 1 : 0;                                   // 0x00141198: slti $v0, $a0, 0x20
    if (v0 == 0) goto label_0x1411b4;                           // 0x0014119c: beqz $v0, 0x1411b4
    v1 = v1 + 0x14;                                             // 0x001411a0: addiu $v1, $v1, 0x14
    v0 = *(int8_t*)(a1);                                        // 0x001411a4: lb $v0, 0($a1)
    /* nop */                                                   // 0x001411a8: nop 
    if (v0 != 0) goto label_0x141190;                           // 0x001411ac: bnez $v0, 0x141190
    s0 = v1;                                                    // 0x001411b0: move $s0, $v1
label_0x1411b4:
    v1 = 0x20;                                                  // 0x001411b4: addiu $v1, $zero, 0x20
    if (a0 == v1) goto label_0x14122c;                          // 0x001411b8: beq $a0, $v1, 0x14122c
    v0 = 0;                                                     // 0x001411bc: move $v0, $zero
    a0 = s0;                                                    // 0x001411c0: move $a0, $s0
    a1 = 0;                                                     // 0x001411c4: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x001411c8: jal 0x107c70
    a2 = 0x14;                                                  // 0x001411cc: addiu $a2, $zero, 0x14
    *(uint32_t*)((s0) + 4) = s3;                                // 0x001411d0: sw $s3, 4($s0)
    *(uint32_t*)((s0) + 0xc) = s1;                              // 0x001411d4: sw $s1, 0xc($s0)
    a0 = 0;                                                     // 0x001411d8: move $a0, $zero
    *(uint32_t*)((s0) + 8) = s2;                                // 0x001411dc: sw $s2, 8($s0)
    a1 = sp;                                                    // 0x001411e0: move $a1, $sp
    a2 = 4;                                                     // 0x001411e4: addiu $a2, $zero, 4
    a3 = sp;                                                    // 0x001411e8: move $a3, $sp
    t0 = 1;                                                     // 0x001411ec: addiu $t0, $zero, 1
    *(uint32_t*)(sp) = s3;                                      // 0x001411f0: sw $s3, 0($sp)
    *(uint32_t*)((sp) + 4) = s2;                                // 0x001411f4: sw $s2, 4($sp)
    *(uint32_t*)((sp) + 8) = s1;                                // 0x001411f8: sw $s1, 8($sp)
    func_00139120();  // 139120                                 // 0x001411fc: jal 0x139120
    *(uint32_t*)((sp) + 0xc) = s0;                              // 0x00141200: sw $s0, 0xc($sp)
    if (v0 != 0) goto label_0x141220;                           // 0x00141204: bnez $v0, 0x141220
    *(uint32_t*)((s0) + 0x10) = v0;                             // 0x00141208: sw $v0, 0x10($s0)
    a0 = 0x22 << 16;                                            // 0x0014120c: lui $a0, 0x22
    func_00116508();  // 116508                                 // 0x00141210: jal 0x116508
    a0 = 0x002263d0;  // a0 + 0x63d0                            // 0x00141214: addiu $a0, $a0, 0x63d0
    goto label_0x14122c;                                        // 0x00141218: b 0x14122c
    v0 = 0;                                                     // 0x0014121c: move $v0, $zero
label_0x141220:
    v1 = 1;                                                     // 0x00141220: addiu $v1, $zero, 1
    v0 = s0;                                                    // 0x00141224: move $v0, $s0
    *(uint8_t*)(s0) = v1;                                       // 0x00141228: sb $v1, 0($s0)
label_0x14122c:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0014122c: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00141230: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00141234: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x00141238: ld $s3, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0014123c: ld $ra, 0x30($sp)
    return;                                                     // 0x00141240: jr $ra
    sp = sp + 0x40;                                             // 0x00141244: addiu $sp, $sp, 0x40
}