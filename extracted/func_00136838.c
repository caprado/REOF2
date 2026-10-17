void func_00136838() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00136838: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x0013683c: sd $s0, 0x20($sp)
    s0 = a1;                                                    // 0x00136840: move $s0, $a1
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x00136844: sd $s1, 0x28($sp)
    if (a0 != 0) goto label_0x136860;                           // 0x00136848: bnez $a0, 0x136860
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0013684c: sd $ra, 0x30($sp)
    a0 = 0x22 << 16;                                            // 0x00136850: lui $a0, 0x22
    goto label_0x13689c;                                        // 0x00136854: b 0x13689c
    a0 = 0x002249c0;  // a0 + 0x49c0                            // 0x00136858: addiu $a0, $a0, 0x49c0
    /* nop */                                                   // 0x0013685c: nop 
label_0x136860:
    if (s0 != 0) goto label_0x136878;                           // 0x00136860: bnez $s0, 0x136878
    /* nop */                                                   // 0x00136864: nop 
    a0 = 0x22 << 16;                                            // 0x00136868: lui $a0, 0x22
    goto label_0x13689c;                                        // 0x0013686c: b 0x13689c
    a0 = 0x002249e8;  // a0 + 0x49e8                            // 0x00136870: addiu $a0, $a0, 0x49e8
    /* nop */                                                   // 0x00136874: nop 
label_0x136878:
    func_00135220();  // 135220                                 // 0x00136878: jal 0x135220
    /* nop */                                                   // 0x0013687c: nop 
    a1 = 0;                                                     // 0x00136880: move $a1, $zero
    s1 = v0;                                                    // 0x00136884: move $s1, $v0
    a0 = sp;                                                    // 0x00136888: move $a0, $sp
    if (s1 != 0) goto label_0x1368b0;                           // 0x0013688c: bnez $s1, 0x1368b0
    a2 = 0x14;                                                  // 0x00136890: addiu $a2, $zero, 0x14
    a0 = 0x22 << 16;                                            // 0x00136894: lui $a0, 0x22
    a0 = 0x00224a18;  // a0 + 0x4a18                            // 0x00136898: addiu $a0, $a0, 0x4a18
label_0x13689c:
    func_00134ec0();  // 134ec0                                 // 0x0013689c: jal 0x134ec0
    /* nop */                                                   // 0x001368a0: nop 
    goto label_0x1368e0;                                        // 0x001368a4: b 0x1368e0
    v0 = -1;                                                    // 0x001368a8: addiu $v0, $zero, -1
    /* nop */                                                   // 0x001368ac: nop 
label_0x1368b0:
    func_00107c70();  // 107c70                                 // 0x001368b0: jal 0x107c70
    /* nop */                                                   // 0x001368b4: nop 
    v0 = -1;                                                    // 0x001368b8: addiu $v0, $zero, -1
    *(uint32_t*)(sp) = s0;                                      // 0x001368bc: sw $s0, 0($sp)
    a0 = sp;                                                    // 0x001368c0: move $a0, $sp
    a1 = 1;                                                     // 0x001368c4: addiu $a1, $zero, 1
    a2 = 0;                                                     // 0x001368c8: move $a2, $zero
    v1 = *(int32_t*)((s1) + 0x60);                              // 0x001368cc: lw $v1, 0x60($s1)
    if (v1 == 0) goto label_0x1368e0;                           // 0x001368d0: beqz $v1, 0x1368e0
    a3 = 0;                                                     // 0x001368d4: move $a3, $zero
    /* call function at address in v1 */                        // 0x001368d8: jalr $v1
    /* nop */                                                   // 0x001368dc: nop 
label_0x1368e0:
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x001368e0: ld $s0, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x001368e4: ld $s1, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x001368e8: ld $ra, 0x30($sp)
    return;                                                     // 0x001368ec: jr $ra
    sp = sp + 0x40;                                             // 0x001368f0: addiu $sp, $sp, 0x40
}