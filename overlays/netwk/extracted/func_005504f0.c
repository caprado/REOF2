void func_005504f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005504f0: addiu $sp, $sp, -0x30
    at = 0x63 << 16;                                            // 0x005504f4: lui $at, 0x63
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005504f8: sd $ra, 0x20($sp)
    v1 = -1;                                                    // 0x005504fc: addiu $v1, $zero, -1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00550500: sq $s1, 0x10($sp)
    v0 = 1;                                                     // 0x00550504: addiu $v0, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x00550508: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0055050c: move $s1, $a0
    g_0062e22f = 0;  // Global at 0x0062e22f                    // 0x00550510: sb $zero, -0x1dd1($at)
    s0 = a1;                                                    // 0x00550514: move $s0, $a1
    at = 0x63 << 16;                                            // 0x00550518: lui $at, 0x63
    g_0062e22d = v1;  // Global at 0x0062e22d                   // 0x0055051c: sb $v1, -0x1dd3($at)
    at = 0x63 << 16;                                            // 0x00550520: lui $at, 0x63
    func_00549280();  // 549280                                 // 0x00550524: jal 0x549280
    g_0062e22e = v0;  // Global at 0x0062e22e                   // 0x00550528: sb $v0, -0x1dd2($at)
    if (v0 == 0) goto label_0x55055c;                           // 0x0055052c: beqz $v0, 0x55055c
    v1 = 1;                                                     // 0x00550530: addiu $v1, $zero, 1
    a0 = 0x55 << 16;                                            // 0x00550534: lui $a0, 0x55
    *(uint8_t*)(v0) = v1;                                       // 0x00550538: sb $v1, 0($v0)
    a1 = -0x1a;                                                 // 0x0055053c: addiu $a1, $zero, -0x1a
    *(uint8_t*)((v0) + 2) = s1;                                 // 0x00550540: sb $s1, 2($v0)
    a0 = 0x00551680;  // a0 + 0x1680                            // 0x00550544: addiu $a0, $a0, 0x1680
    *(uint32_t*)((v0) + 0x34) = a1;                             // 0x00550548: sw $a1, 0x34($v0)
    v1 = 0x8d;                                                  // 0x0055054c: addiu $v1, $zero, 0x8d
    *(uint32_t*)((v0) + 0x10) = s0;                             // 0x00550550: sw $s0, 0x10($v0)
    *(uint32_t*)((v0) + 0xc) = a0;                              // 0x00550554: sw $a0, 0xc($v0)
    *(uint16_t*)((v0) + 0x22) = v1;                             // 0x00550558: sh $v1, 0x22($v0)
label_0x55055c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055055c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00550560: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00550564: lq $s0, 0($sp)
    return;                                                     // 0x00550568: jr $ra
    sp = sp + 0x30;                                             // 0x0055056c: addiu $sp, $sp, 0x30
}