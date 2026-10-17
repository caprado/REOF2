void func_00550180() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00550180: addiu $sp, $sp, -0x20
    at = 0x63 << 16;                                            // 0x00550184: lui $at, 0x63
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00550188: sd $ra, 0x10($sp)
    v0 = -1;                                                    // 0x0055018c: addiu $v0, $zero, -1
    *(vec128_t*)(sp) = s0;                                      // 0x00550190: sq $s0, 0($sp)
    g_0062e22f = 0;  // Global at 0x0062e22f                    // 0x00550194: sb $zero, -0x1dd1($at)
    s0 = a0;                                                    // 0x00550198: move $s0, $a0
    at = 0x63 << 16;                                            // 0x0055019c: lui $at, 0x63
    g_0062e22d = v0;  // Global at 0x0062e22d                   // 0x005501a0: sb $v0, -0x1dd3($at)
    v0 = 1;                                                     // 0x005501a4: addiu $v0, $zero, 1
    at = 0x63 << 16;                                            // 0x005501a8: lui $at, 0x63
    func_00549280();  // 549280                                 // 0x005501ac: jal 0x549280
    g_0062e22e = v0;  // Global at 0x0062e22e                   // 0x005501b0: sb $v0, -0x1dd2($at)
    if (v0 == 0) goto label_0x550218;                           // 0x005501b4: beqz $v0, 0x550218
    v1 = 1;                                                     // 0x005501b8: addiu $v1, $zero, 1
    a1 = 0x55 << 16;                                            // 0x005501bc: lui $a1, 0x55
    *(uint8_t*)(v0) = v1;                                       // 0x005501c0: sb $v1, 0($v0)
    a0 = -0x1a;                                                 // 0x005501c4: addiu $a0, $zero, -0x1a
    *(uint32_t*)((v0) + 0x30) = 0;                              // 0x005501c8: sw $zero, 0x30($v0)
    v1 = (int64_t)s0 << 0x38;                                   // 0x005501cc: dsll32 $v1, $s0, 0x18
    *(uint32_t*)((v0) + 0x34) = a0;                             // 0x005501d0: sw $a0, 0x34($v0)
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005501d4: dsra32 $v1, $v1, 0x18
    a0 = v1 & 0xff;                                             // 0x005501d8: andi $a0, $v1, 0xff
    a1 = 0x005505b0;  // a1 + 0x5b0                             // 0x005501dc: addiu $a1, $a1, 0x5b0
    *(uint8_t*)((v0) + 2) = s0;                                 // 0x005501e0: sb $s0, 2($v0)
    v1 = 0x86;                                                  // 0x005501e4: addiu $v1, $zero, 0x86
    if (a0 == v1) goto label_0x550208;                          // 0x005501e8: beq $a0, $v1, 0x550208
    *(uint32_t*)((v0) + 0xc) = a1;                              // 0x005501ec: sw $a1, 0xc($v0)
    v1 = 0xaf;                                                  // 0x005501f0: addiu $v1, $zero, 0xaf
    if (a0 == v1) goto label_0x55020c;                          // 0x005501f4: beq $a0, $v1, 0x55020c
    v1 = 0x8e;                                                  // 0x005501f8: addiu $v1, $zero, 0x8e
    v1 = 0x88;                                                  // 0x005501fc: addiu $v1, $zero, 0x88
    if (a0 != v1) goto label_0x550214;                          // 0x00550200: bne $a0, $v1, 0x550214
    v1 = 0x8d;                                                  // 0x00550204: addiu $v1, $zero, 0x8d
label_0x550208:
    v1 = 0x8e;                                                  // 0x00550208: addiu $v1, $zero, 0x8e
label_0x55020c:
    goto label_0x550218;                                        // 0x0055020c: b 0x550218
    *(uint16_t*)((v0) + 0x22) = v1;                             // 0x00550210: sh $v1, 0x22($v0)
label_0x550214:
    *(uint16_t*)((v0) + 0x22) = v1;                             // 0x00550214: sh $v1, 0x22($v0)
label_0x550218:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00550218: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055021c: lq $s0, 0($sp)
    return;                                                     // 0x00550220: jr $ra
    sp = sp + 0x20;                                             // 0x00550224: addiu $sp, $sp, 0x20
}