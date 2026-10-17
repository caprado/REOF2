void func_005578f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005578f0: addiu $sp, $sp, -0x20
    at = 0x64 << 16;                                            // 0x005578f4: lui $at, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x005578f8: sd $ra, 0($sp)
    v1 = 0x10;                                                  // 0x005578fc: addiu $v1, $zero, 0x10
    a1 = g_00638ca6;  // Global at 0x00638ca6                   // 0x00557900: lhu $a1, -0x735a($at)
    if (a1 != v1) goto label_0x557928;                          // 0x00557904: bne $a1, $v1, 0x557928
    v1 = 2;                                                     // 0x00557908: addiu $v1, $zero, 2
    if (a0 == 0) goto label_0x557964;                           // 0x0055790c: beqz $a0, 0x557964
    /* nop */                                                   // 0x00557910: nop 
    func_005578a0();  // 5578a0                                 // 0x00557914: jal 0x5578a0
    a1 = 0;                                                     // 0x00557918: move $a1, $zero
    goto label_0x557968;                                        // 0x0055791c: b 0x557968
    ra = *(int64_t*)(sp);                                       // 0x00557920: ld $ra, 0($sp)
    v1 = 2;                                                     // 0x00557924: addiu $v1, $zero, 2
label_0x557928:
    if (a1 != v1) goto label_0x557964;                          // 0x00557928: bne $a1, $v1, 0x557964
    /* nop */                                                   // 0x0055792c: nop 
    at = 0x64 << 16;                                            // 0x00557930: lui $at, 0x64
    v0 = g_00638cac;  // Global at 0x00638cac                   // 0x00557934: lb $v0, -0x7354($at)
    if (v0 != 0) goto label_0x55794c;                           // 0x00557938: bnez $v0, 0x55794c
    v0 = -1;                                                    // 0x0055793c: addiu $v0, $zero, -1
    goto label_0x557954;                                        // 0x00557940: b 0x557954
    *(uint8_t*)((sp) + 0x18) = 0;                               // 0x00557944: sb $zero, 0x18($sp)
    v0 = -1;                                                    // 0x00557948: addiu $v0, $zero, -1
label_0x55794c:
    func_00558460();  // 558460                                 // 0x0055794c: jal 0x558460
    *(uint8_t*)((sp) + 0x18) = v0;                              // 0x00557950: sb $v0, 0x18($sp)
label_0x557954:
    a0 = *(int64_t*)((sp) + 0x18);                              // 0x00557954: ld $a0, 0x18($sp)
    a1 = 1;                                                     // 0x00557958: addiu $a1, $zero, 1
    func_00557a40();  // 557a40                                 // 0x0055795c: jal 0x557a40
    a2 = 0;                                                     // 0x00557960: move $a2, $zero
label_0x557964:
    ra = *(int64_t*)(sp);                                       // 0x00557964: ld $ra, 0($sp)
label_0x557968:
    return;                                                     // 0x00557968: jr $ra
    sp = sp + 0x20;                                             // 0x0055796c: addiu $sp, $sp, 0x20
}