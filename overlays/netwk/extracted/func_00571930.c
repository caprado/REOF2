void func_00571930() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00571930: addiu $sp, $sp, -0x40
    v0 = 0x5f << 16;                                            // 0x00571934: lui $v0, 0x5f
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00571938: sd $ra, 0x30($sp)
    v0 = 0x005f1d98;  // v0 + 0x1d98                            // 0x0057193c: addiu $v0, $v0, 0x1d98
    *(uint64_t*)(sp) = 0;                                       // 0x00571940: sd $zero, 0($sp)
    a2 = 0;                                                     // 0x00571944: move $a2, $zero
    *(uint64_t*)((sp) + 8) = 0;                                 // 0x00571948: sd $zero, 8($sp)
    a3 = 0;                                                     // 0x0057194c: move $a3, $zero
    *(uint64_t*)((sp) + 0x10) = a0;                             // 0x00571950: sd $a0, 0x10($sp)
    t0 = 0;                                                     // 0x00571954: move $t0, $zero
    *(uint64_t*)((sp) + 0x18) = a1;                             // 0x00571958: sd $a1, 0x18($sp)
    a0 = 0x14;                                                  // 0x0057195c: addiu $a0, $zero, 0x14
    *(uint64_t*)((sp) + 0x20) = v0;                             // 0x00571960: sd $v0, 0x20($sp)
    a1 = 1;                                                     // 0x00571964: addiu $a1, $zero, 1
    v0 = 0xff00 << 16;                                          // 0x00571968: lui $v0, 0xff00
    t1 = 0;                                                     // 0x0057196c: move $t1, $zero
    t2 = 0xff000001;  // v0 | 1                                 // 0x00571970: ori $t2, $v0, 1
    func_00563530();  // 563530                                 // 0x00571974: jal 0x563530
    t3 = 0x10;                                                  // 0x00571978: addiu $t3, $zero, 0x10
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0057197c: ld $ra, 0x30($sp)
    return;                                                     // 0x00571980: jr $ra
    sp = sp + 0x40;                                             // 0x00571984: addiu $sp, $sp, 0x40
}