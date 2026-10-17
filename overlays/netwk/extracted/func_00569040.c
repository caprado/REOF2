void func_00569040() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00569040: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00569044: sd $ra, 0($sp)
    func_0056efa0();  // 56efa0                                 // 0x00569048: jal 0x56efa0
    /* nop */                                                   // 0x0056904c: nop 
    if (v0 == 0) goto label_0x5690c0;                           // 0x00569050: beqz $v0, 0x5690c0
    /* nop */                                                   // 0x00569054: nop 
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00569058: lw $v1, -0x5d94($gp)
    v1 = *(uint8_t*)((v1) + 0x38);                              // 0x0056905c: lbu $v1, 0x38($v1)
    if (v1 == 0) goto label_0x569070;                           // 0x00569060: beqz $v1, 0x569070
    /* nop */                                                   // 0x00569064: nop 
    goto label_0x5690c4;                                        // 0x00569068: b 0x5690c4
    ra = *(int64_t*)(sp);                                       // 0x0056906c: ld $ra, 0($sp)
label_0x569070:
    func_0056ef10();  // 56ef10                                 // 0x00569070: jal 0x56ef10
    /* nop */                                                   // 0x00569074: nop 
    if (v0 != 0) goto label_0x569094;                           // 0x00569078: bnez $v0, 0x569094
    a0 = v0;                                                    // 0x0056907c: move $a0, $v0
    func_0056d930();  // 56d930                                 // 0x00569080: jal 0x56d930
    /* nop */                                                   // 0x00569084: nop 
    goto label_0x5690c0;                                        // 0x00569088: b 0x5690c0
    /* nop */                                                   // 0x0056908c: nop 
    a0 = v0;                                                    // 0x00569090: move $a0, $v0
label_0x569094:
    at = 7 << 16;                                               // 0x00569094: lui $at, 7
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00569098: lw $v0, -0x5d98($gp)
    at = v0 + at;                                               // 0x0056909c: addu $at, $v0, $at
    *(uint8_t*)((at) + -0x717d) = 0;                            // 0x005690a0: sb $zero, -0x717d($at)
    v0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x005690a4: lw $v0, -0x5d90($gp)
    *(uint8_t*)((v0) + 1) = 0;                                  // 0x005690a8: sb $zero, 1($v0)
    v0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x005690ac: lw $v0, -0x5d90($gp)
    func_0056da90();  // 56da90                                 // 0x005690b0: jal 0x56da90
    *(uint8_t*)((v0) + 4) = 0;                                  // 0x005690b4: sb $zero, 4($v0)
    func_0056d880();  // 56d880                                 // 0x005690b8: jal 0x56d880
    /* nop */                                                   // 0x005690bc: nop 
label_0x5690c0:
    ra = *(int64_t*)(sp);                                       // 0x005690c0: ld $ra, 0($sp)
label_0x5690c4:
    return;                                                     // 0x005690c4: jr $ra
    sp = sp + 0x10;                                             // 0x005690c8: addiu $sp, $sp, 0x10
}