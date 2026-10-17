void func_0055bfc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0055bfc0: addiu $sp, $sp, -0x20
    at = 0x64 << 16;                                            // 0x0055bfc4: lui $at, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x0055bfc8: sd $ra, 0($sp)
    v0 = g_00638cac;  // Global at 0x00638cac                   // 0x0055bfcc: lb $v0, -0x7354($at)
    if (v0 != 0) goto label_0x55c020;                           // 0x0055bfd0: bnez $v0, 0x55c020
    a0 = 0;                                                     // 0x0055bfd4: move $a0, $zero
    a0 = sp + 0x1f;                                             // 0x0055bfd8: addiu $a0, $sp, 0x1f
    func_00558500();  // 558500                                 // 0x0055bfdc: jal 0x558500
    a1 = sp + 0x1e;                                             // 0x0055bfe0: addiu $a1, $sp, 0x1e
    a2 = *(uint8_t*)((sp) + 0x1f);                              // 0x0055bfe4: lbu $a2, 0x1f($sp)
    a0 = 0x14a5;                                                // 0x0055bfe8: addiu $a0, $zero, 0x14a5
    v1 = 0x64 << 16;                                            // 0x0055bfec: lui $v1, 0x64
    v0 = 0x64 << 16;                                            // 0x0055bff0: lui $v0, 0x64
    a1 = *(uint8_t*)((sp) + 0x1e);                              // 0x0055bff4: lbu $a1, 0x1e($sp)
    v1 = 0x00641386;  // v1 + 0x1386                            // 0x0055bff8: addiu $v1, $v1, 0x1386
    v0 = 0x00641343;  // v0 + 0x1343                            // 0x0055bffc: addiu $v0, $v0, 0x1343
    a2 = lo = (uint64_t)a2 * a0; hi = high32;                   // 0x0055c000: mult $a2, $a2, $a0
    a0 = v1 + a2;                                               // 0x0055c004: addu $a0, $v1, $a2
    v1 = v0 + a2;                                               // 0x0055c008: addu $v1, $v0, $a2
    *(uint8_t*)(a0) = a1;                                       // 0x0055c00c: sb $a1, 0($a0)
    v0 = *(uint8_t*)(v1);                                       // 0x0055c010: lbu $v0, 0($v1)
    v0 = v0 | 4;                                                // 0x0055c014: ori $v0, $v0, 4
    *(uint8_t*)(v1) = v0;                                       // 0x0055c018: sb $v0, 0($v1)
    a0 = 0;                                                     // 0x0055c01c: move $a0, $zero
label_0x55c020:
    func_005578f0();  // 5578f0                                 // 0x0055c020: jal 0x5578f0
    /* nop */                                                   // 0x0055c024: nop 
    ra = *(int64_t*)(sp);                                       // 0x0055c028: ld $ra, 0($sp)
    return;                                                     // 0x0055c02c: jr $ra
    sp = sp + 0x20;                                             // 0x0055c030: addiu $sp, $sp, 0x20
}