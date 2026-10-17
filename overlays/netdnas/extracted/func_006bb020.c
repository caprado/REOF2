void func_006bb020() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = a0 + 1;                                                // 0x006bb020: addiu $a0, $a0, 1
    sp = sp + -0x10;                                            // 0x006bb024: addiu $sp, $sp, -0x10
    v0 = ((unsigned)a0 < (unsigned)6) ? 1 : 0;                  // 0x006bb028: sltiu $v0, $a0, 6
    if (v0 == 0) goto label_0x6bb098;                           // 0x006bb02c: beqz $v0, 0x6bb098
    *(uint64_t*)(sp) = ra;                                      // 0x006bb030: sd $ra, 0($sp)
    v0 = a0 << 2;                                               // 0x006bb034: sll $v0, $a0, 2
    v1 = 0x75 << 16;                                            // 0x006bb038: lui $v1, 0x75
    v1 = v1 + v0;                                               // 0x006bb03c: addu $v1, $v1, $v0
    v1 = *(int32_t*)((v1) + -0x4cd0);                           // 0x006bb040: lw $v1, -0x4cd0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x006bb044: jr $v1
    /* nop */                                                   // 0x006bb048: nop 
    /* nop */                                                   // 0x006bb04c: nop 
label_0x6bb050:
    func_001ca4f0();  // 1ca4f0                                 // 0x006bb050: jal 0x1ca4f0
    /* nop */                                                   // 0x006bb054: nop 
    func_006bafa0();  // 6bafa0                                 // 0x006bb058: jal 0x6bafa0
    a0 = *(int32_t*)(v0);                                       // 0x006bb05c: lw $a0, 0($v0)
    v1 = v0;                                                    // 0x006bb060: move $v1, $v0
    v0 = -0x271;                                                // 0x006bb064: addiu $v0, $zero, -0x271
    if (v1 != v0) goto label_0x6bb0a0;                          // 0x006bb068: bne $v1, $v0, 0x6bb0a0
    ra = *(int64_t*)(sp);                                       // 0x006bb06c: ld $ra, 0($sp)
    goto label_0x6bb0a0;                                        // 0x006bb070: b 0x6bb0a0
    v1 = -0x267;                                                // 0x006bb074: addiu $v1, $zero, -0x267
label_0x6bb078:
    goto label_0x6bb09c;                                        // 0x006bb078: b 0x6bb09c
    v1 = -0x263;                                                // 0x006bb07c: addiu $v1, $zero, -0x263
label_0x6bb080:
    goto label_0x6bb09c;                                        // 0x006bb080: b 0x6bb09c
    v1 = -0x264;                                                // 0x006bb084: addiu $v1, $zero, -0x264
label_0x6bb088:
    goto label_0x6bb09c;                                        // 0x006bb088: b 0x6bb09c
    v1 = -0x265;                                                // 0x006bb08c: addiu $v1, $zero, -0x265
label_0x6bb090:
    goto label_0x6bb09c;                                        // 0x006bb090: b 0x6bb09c
    v1 = -0x266;                                                // 0x006bb094: addiu $v1, $zero, -0x266
label_0x6bb098:
    v1 = -0x267;                                                // 0x006bb098: addiu $v1, $zero, -0x267
label_0x6bb09c:
    ra = *(int64_t*)(sp);                                       // 0x006bb09c: ld $ra, 0($sp)
label_0x6bb0a0:
    v0 = v1;                                                    // 0x006bb0a0: move $v0, $v1
    return;                                                     // 0x006bb0a4: jr $ra
    sp = sp + 0x10;                                             // 0x006bb0a8: addiu $sp, $sp, 0x10
}