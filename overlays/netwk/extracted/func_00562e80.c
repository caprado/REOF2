void func_00562e80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00562e80: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00562e84: sd $ra, 0($sp)
    func_00563140();  // 563140                                 // 0x00562e88: jal 0x563140
    /* nop */                                                   // 0x00562e8c: nop 
    a1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00562e90: lw $a1, -0x5d94($gp)
    v1 = 0xa;                                                   // 0x00562e94: addiu $v1, $zero, 0xa
    a0 = *(uint8_t*)((a1) + 0x2e);                              // 0x00562e98: lbu $a0, 0x2e($a1)
    if (a0 == v1) goto label_0x562ec4;                          // 0x00562e9c: beq $a0, $v1, 0x562ec4
    v1 = 8;                                                     // 0x00562ea0: addiu $v1, $zero, 8
    if (a0 == v1) goto label_0x562eb4;                          // 0x00562ea4: beq $a0, $v1, 0x562eb4
    /* nop */                                                   // 0x00562ea8: nop 
    goto label_0x562f00;                                        // 0x00562eac: b 0x562f00
    ra = *(int64_t*)(sp);                                       // 0x00562eb0: ld $ra, 0($sp)
label_0x562eb4:
    func_00565640();  // 565640                                 // 0x00562eb4: jal 0x565640
    /* nop */                                                   // 0x00562eb8: nop 
    goto label_0x562efc;                                        // 0x00562ebc: b 0x562efc
    /* nop */                                                   // 0x00562ec0: nop 
label_0x562ec4:
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00562ec4: lw $v0, -0x5d98($gp)
    at = 4 << 16;                                               // 0x00562ec8: lui $at, 4
    at = 0x0004f97c;  // at | 0xf97c                            // 0x00562ecc: ori $at, $at, 0xf97c
    a1 = a1 + 0x3b;                                             // 0x00562ed0: addiu $a1, $a1, 0x3b
    func_005763e0();  // 5763e0                                 // 0x00562ed4: jal 0x5763e0
    a0 = v0 + at;                                               // 0x00562ed8: addu $a0, $v0, $at
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00562edc: lw $v0, -0x5d98($gp)
    at = 4 << 16;                                               // 0x00562ee0: lui $at, 4
    at = 0x0004f97c;  // at | 0xf97c                            // 0x00562ee4: ori $at, $at, 0xf97c
    func_0056f080();  // 56f080                                 // 0x00562ee8: jal 0x56f080
    a0 = v0 + at;                                               // 0x00562eec: addu $a0, $v0, $at
    v0 = 1;                                                     // 0x00562ef0: addiu $v0, $zero, 1
    func_0056d880();  // 56d880                                 // 0x00562ef4: jal 0x56d880
    g_0024b328 = v0;  // Global at 0x0024b328 (gp-0x5dc8)       // 0x00562ef8: sb $v0, -0x5dc8($gp)
label_0x562efc:
    ra = *(int64_t*)(sp);                                       // 0x00562efc: ld $ra, 0($sp)
label_0x562f00:
    return;                                                     // 0x00562f00: jr $ra
    sp = sp + 0x10;                                             // 0x00562f04: addiu $sp, $sp, 0x10
}