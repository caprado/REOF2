void func_005aa3c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005aa3c0: addiu $sp, $sp, -0x10
    v1 = 2;                                                     // 0x005aa3c4: addiu $v1, $zero, 2
    *(uint64_t*)(sp) = ra;                                      // 0x005aa3c8: sd $ra, 0($sp)
    a1 = *(int8_t*)((a0) + 4);                                  // 0x005aa3cc: lb $a1, 4($a0)
    if (a1 == v1) goto label_0x5aa46c;                          // 0x005aa3d0: beq $a1, $v1, 0x5aa46c
    v1 = 1;                                                     // 0x005aa3d4: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5aa42c;                          // 0x005aa3d8: beq $a1, $v1, 0x5aa42c
    /* nop */                                                   // 0x005aa3dc: nop 
    if (a1 == 0) goto label_0x5aa3f0;                           // 0x005aa3e0: beqz $a1, 0x5aa3f0
    v1 = a1 + 1;                                                // 0x005aa3e4: addiu $v1, $a1, 1
    goto label_0x5aa478;                                        // 0x005aa3e8: b 0x5aa478
    ra = *(int64_t*)(sp);                                       // 0x005aa3ec: ld $ra, 0($sp)
label_0x5aa3f0:
    *(uint8_t*)((a0) + 4) = v1;                                 // 0x005aa3f0: sb $v1, 4($a0)
    a1 = 0x5f << 16;                                            // 0x005aa3f4: lui $a1, 0x5f
    a2 = *(int8_t*)((a0) + 3);                                  // 0x005aa3f8: lb $a2, 3($a0)
    v1 = 0x5f << 16;                                            // 0x005aa3fc: lui $v1, 0x5f
    a1 = 0x005e8250;  // a1 + -0x7db0                           // 0x005aa400: addiu $a1, $a1, -0x7db0
    v1 = 0x005e8252;  // v1 + -0x7dae                           // 0x005aa404: addiu $v1, $v1, -0x7dae
    a2 = a2 << 2;                                               // 0x005aa408: sll $a2, $a2, 2
    a1 = a1 + a2;                                               // 0x005aa40c: addu $a1, $a1, $a2
    a1 = *(int16_t*)(a1);                                       // 0x005aa410: lh $a1, 0($a1)
    *(uint16_t*)((a0) + 0x26) = a1;                             // 0x005aa414: sh $a1, 0x26($a0)
    a1 = *(int8_t*)((a0) + 3);                                  // 0x005aa418: lb $a1, 3($a0)
    a1 = a1 << 2;                                               // 0x005aa41c: sll $a1, $a1, 2
    v1 = v1 + a1;                                               // 0x005aa420: addu $v1, $v1, $a1
    v1 = *(int16_t*)(v1);                                       // 0x005aa424: lh $v1, 0($v1)
    *(uint16_t*)((a0) + 0x28) = v1;                             // 0x005aa428: sh $v1, 0x28($a0)
label_0x5aa42c:
    at = 0x63 << 16;                                            // 0x005aa42c: lui $at, 0x63
    v1 = 0x63 << 16;                                            // 0x005aa430: lui $v1, 0x63
    a3 = *(int8_t*)((a0) + 3);                                  // 0x005aa434: lb $a3, 3($a0)
    a1 = 0x15c;                                                 // 0x005aa438: addiu $a1, $zero, 0x15c
    a2 = g_0062e238;  // Global at 0x0062e238                   // 0x005aa43c: lb $a2, -0x1dc8($at)
    v1 = 0x00628daf;  // v1 + -0x7251                           // 0x005aa440: addiu $v1, $v1, -0x7251
    a2 = a2 + a3;                                               // 0x005aa444: addu $a2, $a2, $a3
    a1 = lo = (uint64_t)a2 * a1; hi = high32;                   // 0x005aa448: mult $a1, $a2, $a1
    v1 = v1 + a1;                                               // 0x005aa44c: addu $v1, $v1, $a1
    v1 = *(uint8_t*)(v1);                                       // 0x005aa450: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x5aa464;                           // 0x005aa454: beqz $v1, 0x5aa464
    v1 = 1;                                                     // 0x005aa458: addiu $v1, $zero, 1
    goto label_0x5aa474;                                        // 0x005aa45c: b 0x5aa474
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x005aa460: sb $v1, 1($a0)
label_0x5aa464:
    goto label_0x5aa474;                                        // 0x005aa464: b 0x5aa474
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x005aa468: sb $zero, 1($a0)
label_0x5aa46c:
    func_00549300();  // 549300                                 // 0x005aa46c: jal 0x549300
    /* nop */                                                   // 0x005aa470: nop 
label_0x5aa474:
    ra = *(int64_t*)(sp);                                       // 0x005aa474: ld $ra, 0($sp)
label_0x5aa478:
    return;                                                     // 0x005aa478: jr $ra
    sp = sp + 0x10;                                             // 0x005aa47c: addiu $sp, $sp, 0x10
}