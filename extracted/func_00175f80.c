void func_00175f80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00175f80: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00175f84: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00175f88: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00175f8c: sd $s1, 8($sp)
    s1 = a2;                                                    // 0x00175f90: move $s1, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00175f94: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00175f98: sd $ra, 0x18($sp)
    func_00169af0();  // 169af0                                 // 0x00175f9c: jal 0x169af0
    s2 = a1;                                                    // 0x00175fa0: move $s2, $a1
    a1 = 0xff00 << 16;                                          // 0x00175fa4: lui $a1, 0xff00
    a0 = s0;                                                    // 0x00175fa8: move $a0, $s0
    a2 = s1;                                                    // 0x00175fac: move $a2, $s1
    if (v0 == 0) goto label_0x175fd8;                           // 0x00175fb0: beqz $v0, 0x175fd8
    a1 = 0xff000127;  // a1 | 0x127                             // 0x00175fb4: ori $a1, $a1, 0x127
    s0 = *(int64_t*)(sp);                                       // 0x00175fb8: ld $s0, 0($sp)
    a0 = 0;                                                     // 0x00175fbc: move $a0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00175fc0: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00175fc4: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00175fc8: ld $ra, 0x18($sp)
    return func_001698d0();  // Tail call                       // 0x00175fcc: j 0x1698d0
    sp = sp + 0x20;                                             // 0x00175fd0: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x00175fd4: nop 
label_0x175fd8:
    a1 = s2;                                                    // 0x00175fd8: move $a1, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00175fdc: ld $s2, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00175fe0: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00175fe4: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00175fe8: ld $ra, 0x18($sp)
    return func_00175ff8();  // Tail call                       // 0x00175fec: j 0x175ff8
    sp = sp + 0x20;                                             // 0x00175ff0: addiu $sp, $sp, 0x20
}